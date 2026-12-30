# 11 — `<string.h>`

Read two words and practice the core string APIs.

## Input

```
<word1> <word2>
```

Each word is at most 31 characters and contains no spaces.

## Output

```
len1=<strlen(word1)>
len2=<strlen(word2)>
cmp=<less|equal|greater>
joined=<word1>-<word2>
prefix=<yes|no>
```

`cmp` is `less` if `strcmp(word1, word2) < 0`, `equal` if it is `0`, otherwise `greater`.

`prefix` is `yes` if `word1` is a prefix of `word2`, otherwise `no`. Use `strncmp`.

If input is invalid, print `error: invalid input` and return `1`.

## Example

Input: `cat catalog`

```
len1=3
len2=7
cmp=less
joined=cat-catalog
prefix=yes
```

## Requirements

Use `strlen`, `strcmp`, `strncmp`, and a bounded copy/concatenation. Do not write past your buffers. `snprintf` is allowed for the joined string.
