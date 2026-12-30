# 31 — Binary search

This is an interview-style problem. Write a complete program with the I/O contract below.

A sorted array of distinct integers is given in ascending order. Answer queries: for each key, print the index of the key, or `-1` if it is absent.

## Input

```
n
a1 a2 ... an
q
x1 x2 ... xq
```

`1 <= n <= 100000` is not required here; use `1 <= n <= 1000` and `1 <= q <= 1000`.

## Output

Print `q` lines, each an index or `-1`. Indexes are 0-based.

## Example

Input:

```
5
1 3 5 7 9
4
5 1 9 2
```

Output:

```
2
0
4
-1
```

## Requirements

- Implement binary search yourself. Do not call `bsearch`.
- The search must be logarithmic in `n`.
- Watch the midpoint calculation: `mid = lo + (hi - lo) / 2`.
