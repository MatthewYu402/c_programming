# 13 — Pointers

Read two integers, swap them through pointers, and print the results.

## Input

```
a b
```

## Output

```
before: a=<a> b=<b>
after: a=<original b> b=<original a>
sum=<a+b after the swap>
```

The sum is the same before and after; compute it after the swap using the swapped variables.

If input is invalid, print `error: invalid input` and return `1`.

## Requirements

Write:

```c
void swap_int(int *x, int *y);
```

`main` should call `swap_int(&a, &b)`. Do not swap by printing the values in reverse order.

## Example

Input: `3 9`

```
before: a=3 b=9
after: a=9 b=3
sum=12
```
