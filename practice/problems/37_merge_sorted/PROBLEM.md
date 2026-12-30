# 37 — Merge two sorted arrays

Interview / OA style.

Read two arrays already sorted in non-decreasing order and print their merge, also sorted.

## Input

```
n
a1 a2 ... an
m
b1 b2 ... bm
```

`0 <= n, m <= 1000`. Always read the count. If the count is greater than 0, read that many values on the following line. If the count is 0, do not read values for that array.

## Output

Print the merged values on one line, separated by spaces. If both arrays are empty, print `empty`.

## Example

Input:

```
3
1 3 5
3
2 4 6
```

Output:

```
1 2 3 4 5 6
```

## Requirements

- Merge in linear time with two indexes.
- Do not concatenate and then call `qsort`.
