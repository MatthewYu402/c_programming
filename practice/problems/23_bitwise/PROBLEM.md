# 23 — Bitwise operations

Read an unsigned 32-bit value and a bit index, then print several bit operations.

## Input

```
value index
```

`value` is from 0 to 4294967295. `index` is from 0 to 31.

## Output

```
bit=<0|1>
set=<value with that bit set>
clear=<value with that bit cleared>
toggle=<value with that bit toggled>
count=<number of 1 bits in the original value>
```

Print `set`, `clear`, and `toggle` as unsigned decimal integers.

If input is invalid, print `error: invalid input` and return `1`.

## Example

Input: `8 0`

```
bit=0
set=9
clear=8
toggle=9
count=1
```

## Requirements

- Store the value in `uint32_t`.
- Use shifts and masks.
- Count bits with a loop; do not call a compiler builtin.
