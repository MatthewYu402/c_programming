# 18 — Enums and flags

A device reports a status byte. Decode it.

Bit layout:

| Bit | Mask | Meaning |
| --- | --- | --- |
| 0 | `0x01` | ready |
| 1 | `0x02` | error |
| 2 | `0x04` | busy |
| 3-4 | `0x18` | mode: `0` idle, `1` read, `2` write, `3` invalid |
| 5-7 | | reserved, ignore |

## Input

```
<status>
```

`status` is an integer from 0 to 255.

## Output

```
ready=<0|1>
error=<0|1>
busy=<0|1>
mode=<idle|read|write|invalid>
```

If the input is out of range, print `error: invalid input` and return `1`.

## Requirements

Use an `enum` for the mode values and named macros or enum constants for the masks. Do not hard-code unexplained bit numbers in the print logic if you can name them.

## Example

Input: `13`

`13` is `0b00001101`, so ready=1, error=0, busy=1, mode bits=`01`.

```
ready=1
error=0
busy=1
mode=read
```
