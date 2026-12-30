# 33 — Valid parentheses

Interview / OA style.

Read a line containing only the characters `()[]{}`. Print `yes` if every opener is closed by the matching closer in the correct order, otherwise `no`.

## Input

A single line of at most 1000 characters. The empty line is valid.

## Output

```
yes
```

or

```
no
```

## Examples

`{[()]}` -> `yes`

`([)]` -> `no`

`((` -> `no`

## Requirements

- Use a stack. An array is enough.
- Do not use recursion for the matching itself.
