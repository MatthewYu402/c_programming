# 20 — File I/O

Read a text file named on the command line and print statistics about it.

## Invocation

```
./program notes.txt
```

The test runner places sample files in the tests directory and passes the file name as `argv[1]`.

## Output

```
lines=<number of lines>
words=<number of words>
chars=<number of characters, including newlines>
```

A line is counted for every newline, plus one extra line if the file is non-empty and does not end with a newline.

A word is a maximal sequence of non-whitespace characters. Use `isspace`.

If the file cannot be opened, or the argument is missing, print `error: cannot open file` and return `1`.

## Requirements

- Use `fopen`, `fgetc` or `fgets`, and `fclose`.
- Check `fopen` and `fclose`.
- Do not assume the file fits in a small fixed buffer unless you read it in a loop.

## Example

File contents:

```
hello world
C practice
```

```
lines=2
words=4
chars=23
```
