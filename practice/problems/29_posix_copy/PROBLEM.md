# 29 — POSIX file copy

Copy a file using POSIX file descriptors rather than `stdio`.

## Invocation

```
./program <src> <dst>
```

The test runner passes file names relative to the tests directory.

## Behavior

- Open `src` with `open` for reading.
- Create or truncate `dst` with `open` for writing, mode `0644`.
- Copy with a loop of `read` and `write`. Handle short writes.
- Close both descriptors.
- On success, print `copied <n>` where `n` is the number of bytes copied.
- On any failure, print `error: copy failed` and return `1`.

## Requirements

- Include `<fcntl.h>` and `<unistd.h>`.
- Use a buffer of 128 bytes.
- Do not use `fopen` in this problem.
- Compile with the course POSIX feature-test macro; the Makefile does this for you because this folder contains `.posix`.

## Example

If `src.txt` contains `hello`, the program prints:

```
copied 5
```

and `dst.txt` contains `hello`.

The tests check stdout. After a successful copy, they also expect the destination file to match; the reference solution writes that file, and you should too. The runner currently checks stdout only, so also inspect the destination file yourself.
