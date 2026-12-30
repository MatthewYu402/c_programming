# C style and habits for this course

These are the habits the reference solutions follow. Match them unless a problem says otherwise.

## Language and build

- Write C11. Compile with `-std=c11 -Wall -Wextra -Werror -pedantic -Wshadow`.
- Use `int main(void)` and return `0` on success.
- Include only the headers you use. Put the matching header first in a `.c` file that implements it.

## Names and layout

- Use `snake_case` for functions and variables.
- Use `UPPER_CASE` for macros and enum constants.
- Keep functions short enough to read in one screen when you can.
- Indent with 4 spaces. Put braces on their own line for functions, and on the same line for `if`, `for`, `while`, and `switch` if you prefer that style; stay consistent.

## Types

- Use `size_t` for sizes, indexes into buffers, and `sizeof` results.
- Use `<stdint.h>` widths (`uint8_t`, `int32_t`, ...) when the bit width matters.
- Use `<stdbool.h>` and `bool` for true/false values.
- Prefer `const` on pointers to data you do not modify.

## Safety

- Check the return value of `scanf`, `malloc`, `realloc`, `fopen`, and POSIX I/O.
- Never use `gets`. Prefer `fgets` for line input.
- Do not write past the end of an array. Pass buffer sizes with buffers.
- Free every heap allocation you own, or document who owns it.
- After `free(p)`, do not use `p`. Setting `p = NULL` after free is a good habit.

## Integers and bits

- Integer division truncates toward zero in C11.
- Do not mix signed and unsigned values casually. Convert explicitly when you mean to.
- Use unsigned types for bit masks and shifts. Shift amounts must be smaller than the width of the promoted left operand.

## Undefined behavior to avoid

- Out-of-bounds indexes
- Use after free, double free
- Signed overflow
- Shifting by a negative count or by the full width of the type
- Modifying a string literal
- Returning a pointer to a local variable
- Reading an uninitialized object

## Standard library first

Learn the hosted headers before inventing replacements:

- `<stdio.h>`: `printf`, `fprintf`, `fopen`, `fgets`, `fread`, `fwrite`
- `<stdlib.h>`: `malloc`, `calloc`, `realloc`, `free`, `strtol`, `qsort`, `bsearch`
- `<string.h>`: `memcpy`, `memmove`, `memset`, `strlen`, `strcmp`, `strncmp`, `strchr`
- `<ctype.h>`: `isdigit`, `isspace`, `tolower`
- `<stdint.h>`, `<stdbool.h>`, `<stddef.h>`, `<limits.h>`, `<inttypes.h>`
- `<errno.h>` and `<assert.h>`

Later problems introduce POSIX `<fcntl.h>` and `<unistd.h>` for file descriptors.

## What "good" looks like in a solution

1. The program matches the specified input and output exactly.
2. The compiler is silent under the course flags.
3. Error paths are handled, not ignored.
4. Ownership of memory is obvious.
5. The code is written so you can explain every line.
