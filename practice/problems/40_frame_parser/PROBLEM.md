# 40 — Length-prefixed frame parser

OA / embedded style.

A device sends messages as length-prefixed frames in a single text line. Each frame is:

```
<len>:<payload>
```

`len` is a decimal integer giving the exact number of characters in `payload`. Frames are concatenated with no extra separators.

Example stream:

```
5:hello3:abc0:4:data
```

This contains four frames: `hello`, `abc`, the empty payload, and `data`.

## Input

A single line of at most 1000 characters.

## Output

If the whole line is a valid sequence of frames:

```
frames=<count>
<payload1>
<payload2>
...
```

Print each payload on its own line. An empty payload produces an empty line.

If the stream is invalid, print:

```
error: bad frame
```

and return `1`.

Invalid streams include:

- missing `:`
- non-digit length
- length that runs past the end of the line
- leftover characters that do not start a new frame
- a length with a leading zero and more than one digit, such as `03:abc`

A length of `0` is allowed.

## Requirements

- Parse by walking the string with indexes.
- Do not use regular expressions.
- Check bounds before reading payload characters.
