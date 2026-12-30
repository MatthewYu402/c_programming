# 32 — Two sum

Interview / OA style.

Given an array of integers and a target, find two distinct indexes `i < j` such that `values[i] + values[j] == target`. If several pairs work, choose the pair with the smallest `i`, and among those the smallest `j`.

## Input

```
n target
a1 a2 ... an
```

`2 <= n <= 1000`.

## Output

```
<i> <j>
```

If no pair exists, print:

```
-1 -1
```

## Example

Input:

```
4 9
2 7 11 15
```

Output:

```
0 1
```

Input:

```
5 6
3 2 4 3 1
```

Output:

```
0 3
```

Both `3 + 3` at indexes `0` and `3`, and `2 + 4` at indexes `1` and `2`, sum to 6. The required rule chooses the pair with the smallest first index, so the answer is `0 3`.

## Requirements

- A correct O(n^2) solution is acceptable for these limits.
- If you write a faster solution, still match the required pair order.
