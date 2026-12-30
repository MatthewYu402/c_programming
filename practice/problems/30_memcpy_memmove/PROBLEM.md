# 30 — Implement `memcpy` and `memmove`

Write your own byte-copy functions, then use them.

## Input

```
<text>
<dst_off> <src_off> <n>
```

`text` is a line of at most 63 characters. The second line describes an overlapping move inside a working copy of that text: copy `n` bytes from `src_off` to `dst_off`.

All offsets are valid: `0 <= n`, and both ranges lie inside the string length.

## Output

```
copy=<result of copying the original text into a second buffer with your memcpy>
move=<result of applying your memmove to a working copy>
```

If input is invalid, print `error: invalid input` and return `1`.

## Example

Input:

```
abcdef
2 0 4
```

Copy the original to another buffer: `abcdef`.
Move 4 bytes from index 0 to index 2: `ababcd`.

```
copy=abcdef
move=ababcd
```

## Requirements

```c
void *my_memcpy(void *dst, const void *src, size_t n);
void *my_memmove(void *dst, const void *src, size_t n);
```

- `my_memcpy` may assume the ranges do not overlap.
- `my_memmove` must handle overlap by copying backward when `dst` is inside the source range.
- Do not call `memcpy` or `memmove` from the C library.
