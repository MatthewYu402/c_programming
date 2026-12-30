# 07 — Functions

Read three integers `x`, `lo`, and `hi`. Print the minimum of the three, the maximum of the three, and `x` clamped into the inclusive range `[lo, hi]`.

If `lo > hi`, treat that as invalid.

## Input

```
x lo hi
```

## Output

```
min=<min of x, lo, hi>
max=<max of x, lo, hi>
clamp=<clamped x>
```

If `lo > hi` or the input is invalid, print `error: invalid input` and return `1`.

## Example

Input: `15 0 10`

```
min=0
max=15
clamp=10
```

Input: `-3 -5 5`

```
min=-5
max=5
clamp=-3
```

## Requirements

Write these functions and use them from `main`:

```c
int min2(int a, int b);
int max2(int a, int b);
int clamp(int x, int lo, int hi);
```

`clamp` may assume `lo <= hi`.
