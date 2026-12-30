# 15 — Command-line arguments

Treat every argument after the program name as an integer. Print the count, sum, minimum, and maximum.

## Invocation

```
./program 4 -2 9 0
```

The test runner passes those integers as `argv`.

## Output

```
count=<n>
sum=<sum>
min=<min>
max=<max>
```

If there are no integer arguments, or any argument is not a valid integer, print `error: invalid input` and return `1`.

A valid integer is an optional leading `+` or `-` followed by one or more digits, and the whole argument must be consumed. You may use `strtol` or write the parse yourself. Reject overflow outside `int`.

## Example

Arguments: `4 -2 9 0`

```
count=4
sum=11
min=-2
max=9
```

## Requirements

- Use `int main(int argc, char **argv)`.
- `argv[0]` is the program name; skip it.
- Check conversion errors. Do not use `atoi`.
