# 21 — `qsort` and `bsearch`

Read integers, sort them, then answer membership queries.

## Input

```
n
a1 a2 ... an
q
x1 x2 ... xq
```

`1 <= n <= 1000`, `1 <= q <= 1000`.

## Output

First print the sorted values:

```
sorted: ...
```

Then print `q` lines, each `yes` or `no`, depending on whether `xi` appears in the array.

If input is invalid, print `error: invalid input` and return `1`.

## Requirements

- Sort with `qsort`.
- Search with `bsearch`.
- Write a comparator of the form required by those functions:

```c
int cmp_int(const void *a, const void *b);
```

Be careful: subtracting two `int`s can overflow. Compare them instead.

## Example

Input:

```
5
4 1 3 1 2
3
1 5 2
```

Output:

```
sorted: 1 1 2 3 4
yes
no
yes
```
