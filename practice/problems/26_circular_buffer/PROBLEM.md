# 26 — Circular buffer

Implement a fixed-capacity ring buffer of integers and drive it with commands.

Capacity is 4. The buffer starts empty.

## Input

```
<n>
<command>
...
```

`1 <= n <= 100`.

Commands:

- `push <x>` — insert `x`. If the buffer is full, print `full` and do not insert.
- `pop` — remove and print the oldest value. If empty, print `empty`.
- `print` — print the current contents from oldest to newest, separated by spaces. If empty, print `empty`.

## Output

Print one line for every command, in order.

## Example

Input:

```
8
push 1
push 2
push 3
print
pop
push 4
push 5
print
```

Output:

```
ok
ok
ok
1 2 3
1
ok
ok
2 3 4 5
```

After three pushes the buffer is `1 2 3`. After `pop`, it is `2 3`. Then `4` and `5` are pushed.

If a command is invalid, print `error: invalid input` and return `1`.

## Requirements

- Store the data in an array of length 4.
- Keep `head`, `tail`, and `count`, or an equivalent scheme.
- Wrap indexes with `% 4` or a bitmask.
