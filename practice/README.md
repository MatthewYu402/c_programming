# C practice

A progressive set of C11 problems for fundamentals, the standard library, systems programming, and interview-style work.

You write the whole program. Each problem folder has:

- `PROBLEM.md` — the statement, I/O format, and constraints
- `tests/` — input/output cases used by the test runner
- `solution.c` — a complete reference program, for after you finish

Do not read `solution.c` until you have a version that compiles and you have tried the tests.

## Requirements

- Clang or GCC with C11
- `make`

This set assumes a hosted LP64 machine like your Mac: `int` is 32-bit, pointers are 64-bit.

## Workflow

```bash
cd practice

# Read the statement
open problems/01_hello/PROBLEM.md   # or just open the file in your editor

# Write your program
# problems/01_hello/main.c

make 01          # compile your program
make run-01      # compile and run it
make test-01     # compile and check it against the tests

# After you are done, compare with the reference
make test-solution-01
```

Useful targets:

| Target | Meaning |
| --- | --- |
| `make 01` | Compile your `main.c` (and any other `.c` files except `solution.c`) |
| `make run-01` | Compile and run your program |
| `make test-01` | Run the compiled test runner against your program |
| `make test` | Test every problem you have started |
| `make solution-01` | Compile the reference solution |
| `make test-solution-01` | Check the reference solution |
| `make solutions` | Check every reference solution |
| `make clean` | Remove `build/` |

The test runner is `tools/runner.c`. `make runner` builds it. Tests compare stdout and the process exit status. Match the output format exactly, including spaces and newlines.

## Path

Work in order. Early problems rebuild core C. Later problems use the standard library, then bits, buffers, and POSIX. The last block is OA / interview style: you still write a complete program with a specified stdin/stdout contract.

### Fundamentals

1. `01_hello` — compile, `main`, `printf`
2. `02_types_and_limits` — `<stdint.h>`, `<limits.h>`, `sizeof`
3. `03_integer_arithmetic` — division, modulo, overflow awareness
4. `04_formatted_io` — `scanf` / `printf` and return-value checks
5. `05_conditionals` — `if`, `else`, comparisons
6. `06_loops` — `for`, `while`, accumulators
7. `07_functions` — declarations, parameters, return values
8. `08_recursion` — factorial and Euclid's GCD

### Arrays, strings, pointers

9. `09_arrays` — indexing, min/max, reverse
10. `10_manual_strings` — C strings without `<string.h>`
11. `11_string_h` — `<string.h>` APIs
12. `12_ctype_parse` — `<ctype.h>` and token scanning
13. `13_pointers` — addresses, dereference, swap
14. `14_pointer_arithmetic` — walking arrays with pointers
15. `15_argv` — `argc` / `argv`

### Memory, structs, standard library

16. `16_dynamic_array` — `malloc`, `realloc`, `free`
17. `17_structs` — records, arrays of structs
18. `18_enums_flags` — `enum` and bit flags
19. `19_stdint` — fixed-width integers
20. `20_file_io` — `fopen`, `fgets`, `fclose`
21. `21_qsort_bsearch` — `<stdlib.h>` sorting and search
22. `22_strtol` — robust integer parsing with `errno`

### Bits, buffers, POSIX

23. `23_bitwise` — masks, shifts, set/clear/toggle
24. `24_register_flags` — packed status bits
25. `25_endian_bytes` — serialize integers as bytes
26. `26_circular_buffer` — fixed-size ring buffer
27. `27_linked_list` — singly linked list
28. `28_stack` — stack with dynamic storage
29. `29_posix_copy` — `open`, `read`, `write`, `close`

### Interview / OA

30. `30_memcpy_memmove` — implement copy, including overlap
31. `31_binary_search` — classic search
32. `32_two_sum` — pair with a target
33. `33_valid_parentheses` — stack matching
34. `34_reverse_list` — pointer rewiring
35. `35_cycle_detect` — Floyd cycle detection
36. `36_longest_unique` — sliding window
37. `37_merge_sorted` — merge two sorted arrays
38. `38_atoi` — parse a 32-bit integer
39. `39_rotate_matrix` — in-place rotate
40. `40_frame_parser` — length-prefixed messages

## Rules of the course

- ISO C first. POSIX appears at problem 29 and in later systems-flavored work.
- Handle errors. A crashed program fails the tests.
- Keep I/O exact. Extra debug prints will fail the runner; print debug output to `stderr` if you need it.
- Read `STYLE.md` before problem 07 and again before problem 16.

## After this set

The next useful projects in this repo are the ones you already started: strings, arenas, and cache-aware loops. Those sit on top of pointers, allocation, and layout, which this set drills.
