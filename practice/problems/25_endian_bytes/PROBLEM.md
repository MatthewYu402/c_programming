# 25 — Endianness and byte packing

Read a 32-bit unsigned value and print its little-endian and big-endian byte sequences.

## Input

```
<value>
```

`value` is from 0 to 4294967295.

## Output

```
le=<b0> <b1> <b2> <b3>
be=<b0> <b1> <b2> <b3>
```

Print each byte as two lowercase hex digits.

Then read those same numeric values back from the little-endian sequence and print:

```
roundtrip=<value>
```

If input is invalid, print `error: invalid input` and return `1`.

## Example

Input: `305419896`

`305419896` is `0x12345678`.

```
le=78 56 34 12
be=12 34 56 78
roundtrip=305419896
```

## Requirements

- Extract bytes with shifts and masks.
- Do not inspect the host representation by casting a pointer to `unsigned char *`. The point is to serialize independently of host endianness.
