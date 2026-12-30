# 02 — Types, sizes, and limits

Write a program that prints the size of several standard integer types and the range of `int` / `unsigned int`.

This course assumes a hosted LP64 environment like your Mac: `int` is 32-bit.

## Output

Print exactly:

```
CHAR_BIT=8
sizeof_int8_t=1
sizeof_int16_t=2
sizeof_int32_t=4
sizeof_int64_t=8
INT_MIN=-2147483648
INT_MAX=2147483647
UINT_MAX=4294967295
```

## Requirements

- Include `<stdio.h>`, `<stdint.h>`, and `<limits.h>`.
- Use `sizeof` for the size lines.
- Use `CHAR_BIT`, `INT_MIN`, `INT_MAX`, and `UINT_MAX` from `<limits.h>`.
- Print the `sizeof` values with a conversion that matches `size_t`. A common choice is `%zu`.

## What this practices

- Fixed-width types from `<stdint.h>`
- Implementation limits from `<limits.h>`
- `sizeof` yields `size_t`, not `int`
