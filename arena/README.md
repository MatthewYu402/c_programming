# Arena Allocator

A virtual-memory-backed arena allocator in C, written to understand memory from the ground up: alignment, paging, and the difference between memory you *have* and memory you're *using*.

## Table of contents

1. [What is an arena allocator?](#what-is-an-arena-allocator)
2. [How it works](#how-it-works)
   - [Memory layout](#memory-layout)
   - [Push](#push)
   - [Pop and clear](#pop-and-clear)
3. [Alignment](#alignment)
   - [Why the CPU cares](#why-the-cpu-cares)
   - [Struct padding](#struct-padding)
   - [Rounding up to a power of two](#rounding-up-to-a-power-of-two)
4. [Virtual memory and paging](#virtual-memory-and-paging)
   - [Reserve vs commit](#reserve-vs-commit)
   - [Using RAM vs "thinking" you are](#using-ram-vs-thinking-you-are)
   - [Page alignment](#page-alignment)
5. [API](#api)
6. [Examples](#examples)
   - [A list you throw away all at once](#1-a-list-you-throw-away-all-at-once)
   - [Temporary strings in a loop](#2-temporary-strings-in-a-loop)
   - [A function that returns new memory](#3-a-function-that-returns-new-memory)
   - [Intermediate: a game with two arenas](#4-intermediate-a-game-with-two-arenas)
7. [Pitfalls](#pitfalls)
8. [When not to use an arena](#when-not-to-use-an-arena)

---

## What is an arena allocator?

An arena is one big block of memory that you hand out piece by piece, moving a single position forward each time. You never free individual pieces. You free **everything at once**, or roll back to an earlier position.

With `malloc`, each allocation has its own lifetime that you track by hand. An arena changes the question from *"when does this one get freed?"* to *"which allocations die together?"* Group those into one arena, and cleanup is a single call.

| | `malloc` / `free` | Arena |
|---|---|---|
| Allocate | Search a free list | Bump `pos` forward |
| Free | One call per allocation | One call for everything |
| Leaks | Forget one `free`, and it leaks | Nothing to forget |
| Lifetimes | Tracked per pointer | Tracked per arena |

---

## How it works

### Memory layout

The arena's own header (`mem_arena`) sits at the very start of the block. Pushed data starts right after it, at `ARENA_BASE_POS`.

![Arena memory layout](docs/arena-layout.svg)

```c
typedef struct {
  u64 reserve_size; // total address range (the hard ceiling)
  u64 commit_size;  // how much to commit at a time
  u64 pos;          // next free byte
  u64 commit_pos;   // how far we've committed
} mem_arena;

#define ARENA_BASE_POS (sizeof(mem_arena))
```

### Push

Every push follows the same three steps:

1. **Align** `pos` up to a valid boundary (see [Alignment](#alignment)).
2. **Check** the new end against the limits, and commit more pages if needed.
3. **Return** `arena + pos_aligned`, and move `pos` past the new block.

```c
int  *score = PUSH_STRUCT(arena, int);
char *name  = PUSH_ARRAY(arena, char, 32);
```

### Pop and clear

Popping just moves `pos` backward. **Nothing is erased.** The old bytes stay where they are until the next push overwrites them, which is why popping costs a single assignment.

![Push and pop timeline](docs/push-pop.svg)

```c
u64 mark = arena->pos;       // remember where we are
/* ... push temporary things ... */
arena_pop_to(arena, mark);   // everything after mark is reusable again

arena_clear(arena);          // pop all the way back to ARENA_BASE_POS
```

---

## Alignment

### Why the CPU cares

The CPU doesn't read memory one byte at a time. It loads fixed-size chunks (8-byte words, 64-byte cache lines). A value that **straddles** a chunk boundary takes two loads, and on some hardware it crashes outright.

The rule: **a type of size N should start at an address that is a multiple of N.**

![Aligned vs misaligned double](docs/alignment.svg)

### Struct padding

The compiler keeps every struct member aligned by inserting invisible padding bytes. The same three fields can take a different amount of space depending on their order:

![Struct padding](docs/struct-padding.svg)

1. Each member starts at a multiple of its own alignment.
2. The struct's alignment is its largest member's alignment.
3. `sizeof` rounds up to that alignment, so arrays of the struct stay aligned.

**An arena has to do the compiler's job by hand.** Nobody pads a raw byte buffer for you, so `push` aligns `pos` before handing out memory.

### Rounding up to a power of two

```c
#define ALIGN_UP_POW2(n, p) (((u64)(n) + ((u64)(p) - 1)) & ~((u64)(p) - 1))
```

A power of two has exactly one bit set, so `p - 1` is a solid run of 1s below it. `& ~(p - 1)` clears those low bits, which rounds **down**. Adding `p - 1` first pushes any non-multiple past the next boundary, so the result rounds **up**.

```
ALIGN_UP_POW2(13, 8)

  13      = 0000 1101
  13 + 7  = 0001 0100   (20)
  ~7      = 1111 1000
  20 & ~7 = 0001 0000   (16)  ✓
```

> `p` **must** be a power of two (1, 2, 4, 8, 16 ...). With `p = 6`, `p - 1 = 0101` has a hole in it, and the result is wrong. Check with `(p & (p - 1)) == 0`.

---

## Virtual memory and paging

Your program never touches RAM directly. It uses **virtual addresses**, which the OS maps to physical RAM one **page** at a time: 4 KB on most x86 machines, 16 KB on Apple Silicon.

### Reserve vs commit

| Step | Call (macOS / Linux) | What it does | Costs RAM? |
|---|---|---|---|
| **Reserve** | `mmap(..., PROT_NONE, ...)` | Claims a range of addresses | No |
| **Commit** | `mprotect(..., PROT_READ \| PROT_WRITE)` | Allows reading and writing those pages | Not yet (see below) |
| **Decommit** | `madvise(...)` + `mprotect(PROT_NONE)` | Lets the OS take the pages back | Frees it |
| **Release** | `munmap(...)` | Gives the address range back | Frees it |

The arena **reserves** a huge range up front (say 64 GB, which is nearly free because no RAM is involved) and **commits** it in `commit_size` chunks as `pos` grows:

![Reserve vs commit](docs/reserve-commit.svg)

The invariant is always **`pos <= commit_pos <= reserve_size`**.

Because the base address never moves, **every pointer you get from `push` stays valid** as the arena grows. With `realloc`, growing can move the whole block and leave old pointers dangling.

### Using RAM vs "thinking" you are

This is the most surprising part: **committing doesn't use RAM either.** `mprotect` only updates the OS's records to say "these pages are allowed." A physical page gets attached the first time you **write** to it. This is called *demand paging*.

```
write to address X
  → CPU: no physical page behind X → page fault
  → OS: is X committed?
       yes → grab a free page, zero it, map it at X, retry the write ✓
       no  → segfault ✗
```

![Committed vs actually in RAM](docs/demand-paging.svg)

The result: you can commit 64 MB, write to 3 pages, and Activity Monitor shows about **12 KB** (48 KB with 16 KB pages). The memory was committed but never used.

```c
u8 *p = arena_push(arena, MiB(16), false);  // Activity Monitor: no change

p[0] = 1;                                   // +1 page

memset(p, 0, MiB(16));                      // +16 MB: every page touched
```

Any write counts, **even writing zeros.** Reading an untouched page also costs nothing: the OS maps a shared, read-only zero page until you write.

> **Bonus:** the OS always hands out pages already filled with zeros, so memory you push *for the first time* is already zero. You only need `zero_out` for memory that was **popped and reused**, because popping doesn't clear anything.

### Page alignment

`mprotect` and `madvise` work on whole pages only, so `arena_init` rounds both sizes up to the page size:

```c
u32 page = get_page_size();                     // query it: 4 KB or 16 KB
reserve_size = ALIGN_UP_POW2(reserve_size, page);
commit_size  = ALIGN_UP_POW2(commit_size, page);
```

Page sizes are powers of two, so the same rounding macro works here.

---

## API

```c
mem_arena *arena_init(u64 reserve_size, u64 commit_size);
void       arena_destroy(mem_arena *arena);

void *arena_push(mem_arena *arena, u64 size, b32 zero_out);
void  arena_pop(mem_arena *arena, u64 size);
void  arena_pop_to(mem_arena *arena, u64 pos);
void  arena_clear(mem_arena *arena);

#define PUSH_STRUCT(arena, T)        ((T *)arena_push((arena), sizeof(T), false))
#define PUSH_STRUCT_ZERO(arena, T)   ((T *)arena_push((arena), sizeof(T), true))
#define PUSH_ARRAY(arena, T, n)      ((T *)arena_push((arena), sizeof(T) * (n), false))
#define PUSH_ARRAY_ZERO(arena, T, n) ((T *)arena_push((arena), sizeof(T) * (n), true))
```

| Function | Effect on `pos` |
|---|---|
| `arena_push` | Aligns, then moves forward by `size`. Commits more pages if needed. Returns `NULL` past `reserve_size`. |
| `arena_pop` | Moves back by `size` (never past `ARENA_BASE_POS`) |
| `arena_pop_to` | Moves back to a saved position (never forward) |
| `arena_clear` | Moves back to `ARENA_BASE_POS` |
| `arena_destroy` | Releases the whole reserved range |

---

## Examples

### 1. A list you throw away all at once

```c
mem_arena *a = arena_init(MiB(64), KiB(64));

Node *head = NULL;
for (int i = 0; i < 1000; i++) {
  Node *n = PUSH_STRUCT(a, Node);
  n->value = i;
  n->next = head;
  head = n;
}

arena_destroy(a);   // all 1000 nodes. No free loop.
```

With `malloc`, this needs 1000 `free` calls in a loop. For a tree it needs a recursive free, and freeing in the wrong order is a use-after-free. The arena version is one line, whatever shape the data has.

### 2. Temporary strings in a loop

```c
mem_arena *scratch = arena_init(MiB(64), KiB(64));

for (int i = 0; i < 100; i++) {
  arena_clear(scratch);                 // last iteration's temporaries: gone

  char *msg = PUSH_ARRAY(scratch, char, 64);
  snprintf(msg, 64, "Processing item %d", i);
  puts(msg);

  if (i % 2) continue;                  // early exits can't leak
}
```

The arena never grows. Each iteration reuses the same bytes.

### 3. A function that returns new memory

```c
char *make_greeting(mem_arena *a, const char *name) {
  char *s = PUSH_ARRAY(a, char, 64);
  snprintf(s, 64, "Hello, %s!", name);
  return s;   // lives as long as the arena
}
```

**Ownership is visible in the signature.** If a function takes a `mem_arena *`, its result lives in that arena, and the caller never has to wonder who calls `free`.

### 4. Intermediate: a game with two arenas

Give each **lifetime** its own arena:

| Arena | Lives for | Holds |
|---|---|---|
| `perm` | The whole game | Levels, the player, enemies |
| `frame` | One frame (~16 ms) | Render lists, debug text, temporary math |

```c
mem_arena *perm  = arena_init(GiB(1), MiB(1));
mem_arena *frame = arena_init(MiB(256), KiB(64));

Player *player = PUSH_STRUCT_ZERO(perm, Player);   // pushed BEFORE the level mark
u64 level_start = perm->pos;
Level *lvl = load_level(perm, 50);

for (int tick = 0; tick < 600; tick++) {
  arena_clear(frame);                              // free last frame's temporaries

  Enemy **visible = PUSH_ARRAY(frame, Enemy *, lvl->enemy_count);
  char *hud = PUSH_ARRAY(frame, char, 64);
  /* ... fill and draw ... */

  if (tick == 300) {                               // next level
    arena_pop_to(perm, level_start);               // unload level 1, keep the player
    lvl = load_level(perm, 80);
  }
}

arena_destroy(frame);
arena_destroy(perm);
```

One program, all three operations: **clear** per frame, **pop_to** per level, **destroy** at shutdown.

---

## Pitfalls

**Popping a result you meant to keep.** `pop_to(mark)` rolls back *everything* after the mark, including anything you planned to return:

```c
u64 mark = a->pos;
char *tmp    = PUSH_ARRAY(a, char, 64);   // temporary
char *result = PUSH_ARRAY(a, char, 64);   // meant to keep it...
arena_pop_to(a, mark);                    // ...but it's after the mark: reclaimed
return result;                            // dangling: the next push overwrites it
```

The fix is to put temporaries in a separate **scratch arena** and results in the caller's arena. Note that this bug **doesn't crash and isn't caught by sanitizers**, because the memory is still inside the arena's block.

**Assuming popped memory is clean.** Popping doesn't erase anything. Memory you push again holds whatever was there before. Use the `_ZERO` macros when that matters.

**Reading memory usage from `commit_pos`.** Committed doesn't mean resident. See [Using RAM vs "thinking" you are](#using-ram-vs-thinking-you-are).

---

## When not to use an arena

An arena frees only in reverse order (pop) or all at once (destroy). It **can't free one object from the middle.**

| Situation | Better tool |
|---|---|
| Objects die in unpredictable order (enemies, network connections) | A free list, or a pool allocator |
| One big buffer that keeps growing on its own | A dynamic array (`realloc`) |
| Objects shared across very different lifetimes | Separate arenas, or reference counting |

Arenas still help at a coarser level here. Enemies may die one at a time, but *all* of a level's data dies together when the level ends.
