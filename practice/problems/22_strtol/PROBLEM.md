# 22 — Robust parsing with `strtol`

Read lines and convert each line to a 32-bit integer.

## Input

The first line is `n`, the number of following lines. `1 <= n <= 50`.
Each following line is a candidate integer, possibly with surrounding spaces.

## Output

For each candidate line, print one line:

- `ok <value>` if the whole line, ignoring leading and trailing whitespace, is a decimal integer that fits in `int`
- `bad` otherwise

Reject empty lines, leftover junk, and overflow. Do not use `atoi`.

If `n` is invalid, print `error: invalid input` and return `1`.

## Example

Input:

```
5
42
  -7
12x
9999999999
+3
```

Output:

```
ok 42
ok -7
bad
bad
ok 3
```

## Requirements

- Read lines with `fgets`.
- Use `strtol` with base 10.
- Set `errno = 0` before the call and check `ERANGE`.
- After the number, only whitespace may remain.
