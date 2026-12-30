# 38 — String to integer

Interview / OA style.

Convert a line to a 32-bit signed integer using these rules:

1. Ignore leading spaces.
2. Accept an optional `+` or `-`.
3. Read as many digits as possible.
4. Stop at the first non-digit.
5. If no digits were read, the result is `0`.
6. If the value is outside `[-2147483648, 2147483647]`, clamp to that range.

## Input

A single line, at most 200 characters.

## Output

The resulting integer and a newline.

## Examples

`42` -> `42`

`   -42` -> `-42`

`4193 with words` -> `4193`

`words and 987` -> `0`

`-91283472332` -> `-2147483648`

## Requirements

- Do not call `atoi`, `strtol`, or `sscanf` for the conversion.
- Detect overflow before it happens.
