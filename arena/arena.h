#include <stdint.h>
#include <stdbool.h>

typedef uint64_t u64;
typedef uint32_t u32;
typedef int32_t i32;

typedef i32 b32;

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
