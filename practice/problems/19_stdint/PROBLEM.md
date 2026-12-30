# 19 — Fixed-width integers

Read four unsigned 8-bit values and pack them into one `uint32_t` in little-endian order: the first byte is the least significant.

## Input

```
b0 b1 b2 b3
```

Each value is an integer from 0 to 255.

## Output

```
packed=0x<8 hex digits>
unpacked=<b0> <b1> <b2> <b3>
```

Print the hex digits in lowercase. Then unpack the same `uint32_t` and print the four bytes.

If any value is out of range, print `error: invalid input` and return `1`.

## Example

Input: `1 2 3 4`

```
packed=0x04030201
unpacked=1 2 3 4
```

## Requirements

- Use `uint8_t` and `uint32_t` from `<stdint.h>`.
- Use shifts and masks, not a union, for the pack and unpack.
- Print with `PRIx32` from `<inttypes.h>` or an equivalent correct format.
