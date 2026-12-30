# 17 — Structs

Read a list of student records and print the student with the highest score. If there is a tie, keep the student who appears first.

## Input

```
n
<name> <score>
...
```

`1 <= n <= 50`. Each name is a single word of at most 31 characters. Scores are integers.

## Output

```
count=<n>
average=<average with 2 digits after the decimal>
top=<name> <score>
```

If input is invalid, print `error: invalid input` and return `1`.

## Requirements

Define:

```c
struct student {
    char name[32];
    int score;
};
```

Store the records in an array of `struct student`. Compute the average as a `double`.

## Example

Input:

```
3
Ada 91
Alan 88
Grace 91
```

Output:

```
count=3
average=90.00
top=Ada 91
```
