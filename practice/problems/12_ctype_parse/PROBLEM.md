# 12 — `<ctype.h>` and scanning

Read one line and classify its characters.

## Input

A single line of at most 127 characters, not counting the newline.

## Output

```
letters=<count>
digits=<count>
spaces=<count>
other=<count>
lower=<the line with letters converted to lowercase>
```

Count with `isalpha`, `isdigit`, and `isspace`. Convert with `tolower`. Pass `unsigned char` values to the `ctype` functions.

If the line is too long, print `error: line too long` and return `1`.

## Example

Input: `Room 101!`

```
letters=4
digits=3
spaces=1
other=1
lower=room 101!
```

## Notes

- `isspace` is true for the characters classified as whitespace by the C locale. For this problem, test inputs use ordinary spaces only.
- Keep the newline out of the counts.
