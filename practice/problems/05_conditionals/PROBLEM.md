# 05 — Conditionals

Read an integer score and print a letter grade.

## Input

```
<score>
```

## Rules

| Score | Grade |
| --- | --- |
| 90 to 100 | `A` |
| 80 to 89 | `B` |
| 70 to 79 | `C` |
| 60 to 69 | `D` |
| 0 to 59 | `F` |

Any other value, or invalid input, prints:

```
error: invalid score
```

and returns `1`.

## Output

On success, print only the letter and a newline:

```
B
```

## What this practices

- `if` / `else if` / `else`
- Inclusive ranges
- Rejecting values outside the domain
