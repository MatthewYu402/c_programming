#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include <stdbool.h>
#include <stdalign.h>
#include <unistd.h>
#include <sys/mman.h>

typedef int8_t  i8;
typedef int16_t i16;
typedef int32_t i32;
typedef int64_t i64;
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;

typedef i8 b8;
typedef i32 b32;

#define KiB(n) ((u64)(n) << 10)
#define MiB(n) ((u64)(n) << 20)
#define GiB(n) ((u64)(n) << 30)

#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#define ALIGN_UP_POW2(n, p) (((u64)(n) + ((u64)(p) - 1) & (~((u64)(p) - 1))))

#define ARENA_BASE_POS (sizeof(mem_arena))
#define ARENA_ALIGN (sizeof(void*))

#define PUSH_STRUCT(arena, T) (T*)arena_push((arena), sizeof(T), false)
#define PUSH_STRUCT_ZERO(arena, T) (T*)arena_push((arena), sizeof(T), true)
#define PUSH_ARRAY(arena, T, n) (T*)arena_push((arena), sizeof(T) * (n), false)
#define PUSH_ARRAY_ZERO(arena, T, n) (T*)arena_push((arena), sizeof(T) * (n), true)

u32 get_page_size(void);

void* plat_mem_reserve(u64 size);
b32 plat_mem_commit(void* addr, u64 size);
b32 plat_mem_decommit(void* addr, u64 size);
b32 plat_mem_release(void* addr, u64 size);

/*
 * Reserve - set aside a range of addresses with no RAM used, just a promise
 * 
 * Commit - back these pages with real memory - Actual RAM used for R/W
 *
*/
typedef struct {
  u64 reserve_size; // total address range
  u64 commit_size;  // how much to commit at a time

  u64 pos;          // next free byte in arena
  u64 commit_pos;   // how far we've committed
} mem_arena;

mem_arena* arena_init(u64 reserve_size, u64 commit_size);
void arena_destroy(mem_arena* arena);
void* arena_push(mem_arena* arena, u64 size, b32 zero_out);
void arena_pop(mem_arena* arena, u64 size);
void arena_pop_to(mem_arena* arena, u64 pos);
void arena_clear(mem_arena* arena);


mem_arena* arena_init(u64 reserve_size, u64 commit_size) {
  u32 page_size = get_page_size();

  reserve_size = ALIGN_UP_POW2(reserve_size, page_size);
  commit_size = ALIGN_UP_POW2(commit_size, page_size);

  mem_arena* arena = plat_mem_reserve(reserve_size);
  if (arena == NULL) return NULL; 

  if (!plat_mem_commit(arena, commit_size)) {
    plat_mem_release(arena, reserve_size);
    return NULL;
  }

  arena->reserve_size = reserve_size;
  arena->commit_size = commit_size;
  arena->pos = ARENA_BASE_POS;
  arena->commit_pos = commit_size;

  return arena;
}

void arena_destroy(mem_arena* arena) {
  plat_mem_release(arena, arena->reserve_size);
}

void* arena_push(mem_arena* arena, u64 size, b32 zero_out) {
  u64 pos_aligned = ALIGN_UP_POW2(arena->pos, ARENA_ALIGN);
  u64 new_pos = pos_aligned + size;

  if (new_pos > arena->reserve_size) { return NULL; }

  if (new_pos > arena->commit_pos) { 
    u64 new_commit_pos = new_pos;
    new_commit_pos += arena->commit_size - 1;
    new_commit_pos -= new_commit_pos % arena->commit_size;
    new_commit_pos = MIN(new_commit_pos, arena->reserve_size);

    u8* mem = (u8*)arena + arena->commit_pos;
    u64 commit_size = new_commit_pos - arena->commit_pos;

    if (!plat_mem_commit(mem, commit_size)) {
      return NULL;
    }

  }

  arena->pos = new_pos;

  u8* out = (u8*)arena + pos_aligned;

  if (zero_out) {
    memset(out, 0, size);
  }

  return out;

}

void arena_pop(mem_arena* arena, u64 size) {
  size = MIN(size, arena->pos - ARENA_BASE_POS);
  arena->pos -= size;
}

void arena_pop_to(mem_arena* arena, u64 pos) {
  u64 size = (pos < arena->pos) ? arena->pos - pos : 0 ;
  arena_pop(arena, size);
}

void arena_clear(mem_arena* arena) {
  arena_pop_to(arena, ARENA_BASE_POS);
}

#ifdef __APPLE__
u32 get_page_size(void) {
  return sysconf(_SC_PAGESIZE);
}

void* plat_mem_reserve(u64 size) {
  void* ptr = mmap(NULL, size, PROT_NONE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
  return (ptr == MAP_FAILED) ? NULL : ptr;
}

b32 plat_mem_commit(void* addr, u64 size) {
  // Changes permissions
  return mprotect(addr, size, PROT_READ | PROT_WRITE) == 0;
}

b32 plat_mem_decommit(void* addr, u64 size) {
  // Marks pages as reusable
  return madvise(addr, size, MADV_FREE_REUSABLE) == 0;
}

b32 plat_mem_release(void* addr, u64 size) {
  return munmap(addr, size) == 0;
}

#endif

int main(void) {
  mem_arena* perm_arena = arena_init(GiB(1), MiB(1));

  while (1) {
    arena_push(perm_arena, MiB(16), true);
    getc(stdin);
  }

  arena_destroy(perm_arena);

  return 0;
}
