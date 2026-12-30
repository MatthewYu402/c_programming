# 24 — Packed register flags

A 16-bit control register uses this layout:

| Bits | Field |
| --- | --- |
| 0 | enable |
| 1 | interrupt |
| 2-4 | channel, 0 to 7 |
| 5-15 | reserved, must be preserved |

Read an initial register value and a sequence of commands. Apply the commands and print the final register.

## Input

```
<initial>
<n>
<command>
...
```

`initial` is 0 to 65535. `n` is 1 to 50.

Commands:

- `enable on` / `enable off`
- `irq on` / `irq off`
- `channel <0-7>`
- `reset` — clear enable, interrupt, and channel; leave reserved bits unchanged

## Output

After all commands:

```
reg=0x<4 hex digits>
enable=<0|1>
irq=<0|1>
channel=<0-7>
```

Use lowercase hex. If any command or value is invalid, print `error: invalid input` and return `1`.

## Example

Input:

```
0
3
enable on
irq on
channel 5
```

Output:

```
reg=0x0017
enable=1
irq=1
channel=5
```
