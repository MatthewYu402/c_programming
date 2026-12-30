# 39 — Rotate a matrix

Interview / OA style.

Read an `n x n` matrix and rotate it 90 degrees clockwise, in place.

## Input

```
n
row1
row2
...
rown
```

`1 <= n <= 20`. Each row contains `n` integers.

## Output

Print the rotated matrix with the same format: `n` rows of `n` integers, separated by spaces.

## Example

Input:

```
3
1 2 3
4 5 6
7 8 9
```

Output:

```
7 4 1
8 5 2
9 6 3
```

## Requirements

- Store the matrix in a 2D array.
- Rotate in place: transpose, then reverse each row. Extra full-size copies are not allowed.
