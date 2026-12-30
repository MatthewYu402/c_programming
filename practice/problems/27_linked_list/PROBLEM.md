# 27 — Singly linked list

Implement a singly linked list of integers and drive it with commands.

## Input

```
<n>
<command>
...
```

`1 <= n <= 100`.

Commands:

- `push_front <x>`
- `push_back <x>`
- `pop_front` — print the removed value, or `empty`
- `print` — print values from front to back, separated by spaces, or `empty`

## Output

One line per command.

## Example

Input:

```
6
push_back 2
push_front 1
push_back 3
print
pop_front
print
```

Output:

```
ok
ok
ok
1 2 3
1
2 3
```

If a command is invalid, print `error: invalid input` and return `1`.

## Requirements

```c
struct node {
    int value;
    struct node *next;
};
```

- Allocate nodes with `malloc`.
- Free every node before the program ends.
- Check allocation failure.
