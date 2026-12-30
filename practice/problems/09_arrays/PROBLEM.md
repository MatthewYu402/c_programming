# 09 — Arrays

Read `n` and then `n` integers. Print the array, its minimum and maximum, and the reversed array.

## Input

```
n
a1 a2 ... an
```

`1 <= n <= 100`.

## Output

```
values: a1 a2 ... an
min=<min>
max=<max>
reversed: an ... a2 a1
```

Values on a line are separated by a single space. There is no trailing space.

If input is invalid, print `error: invalid input` and return `1`.

## Example

Input:

```
4
3 1 4 2
```

Output:

```
values: 3 1 4 2
min=1
max=4
reversed: 2 4 1 3
```

## Requirements

- Store the values in an `int` array.
- Reverse by swapping elements; do not print the reverse by walking backward only. After reversing, the array itself should be reversed, then print it from index `0` to `n-1`.
