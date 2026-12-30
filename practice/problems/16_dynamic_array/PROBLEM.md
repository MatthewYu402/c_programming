# 16 — Dynamic arrays

Read an unknown number of integers and store them in a heap array that grows as needed.

## Input

Integers separated by whitespace, until end of file. There is at least one integer and at most 10000.

## Output

```
count=<n>
sum=<sum>
values: a1 a2 ... an
```

If there is no valid integer, or a token is not an integer, print `error: invalid input` and return `1`.

## Requirements

- Start with capacity 4.
- When the array is full, double the capacity with `realloc`.
- Check every allocation.
- Free the array before returning.
- Do not use a fixed 10000-element array as your storage.

## Example

Input: `3 1 4 1 5`

```
count=5
sum=14
values: 3 1 4 1 5
```
