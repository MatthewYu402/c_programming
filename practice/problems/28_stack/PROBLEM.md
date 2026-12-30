# 28 — Dynamic stack

Implement a stack of integers that grows on the heap.

## Input

```
<n>
<command>
...
```

`1 <= n <= 200`.

Commands:

- `push <x>`
- `pop` — print the removed value, or `empty`
- `peek` — print the top value without removing it, or `empty`
- `print` — print from bottom to top, separated by spaces, or `empty`

## Output

One line per command. A successful `push` prints `ok`.

## Example

Input:

```
6
push 4
push 5
peek
print
pop
print
```

Output:

```
ok
ok
5
4 5
5
4
```

If a command is invalid, print `error: invalid input` and return `1`.

## Requirements

- Start with capacity 2 and double with `realloc` when full.
- Free the storage before exit.
