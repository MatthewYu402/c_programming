# 14 — Pointer arithmetic

Read an array and walk it with pointers rather than indexes.

## Input

```
n
a1 a2 ... an
```

`1 <= n <= 100`.

## Output

```
values: a1 a2 ... an
sum=<sum>
last=<an>
```

If input is invalid, print `error: invalid input` and return `1`.

## Requirements

- Let `int *begin` point at the first element and `int *end` point one past the last element.
- Print and sum by iterating `for (int *p = begin; p != end; p++)`.
- `last` is `*(end - 1)`.
- Do not use `values[i]` in the print/sum loop.

## Example

Input:

```
4
5 1 7 3
```

Output:

```
values: 5 1 7 3
sum=16
last=3
```
