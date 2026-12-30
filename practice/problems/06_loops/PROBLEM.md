# 06 — Loops and accumulators

Read `n`, then `n` integers. Print their sum, minimum, and maximum.

## Input

```
n
a1 a2 ... an
```

`1 <= n <= 100`.

## Output

```
sum=<sum>
min=<min>
max=<max>
```

If `n` is out of range or any value is missing, print `error: invalid input` and return `1`.

## Example

Input:

```
5
4 -2 9 9 0
```

Output:

```
sum=20
min=-2
max=9
```

## Requirements

- Use a loop to read the values.
- Use a second loop, or the same loop, to compute the three results.
- Do not use library min/max helpers; write the comparisons yourself.
