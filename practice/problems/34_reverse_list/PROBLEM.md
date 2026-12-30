# 34 — Reverse a linked list

Interview / OA style.

Read a sequence of integers as a singly linked list, reverse the list by rewiring pointers, and print the reversed values.

## Input

```
n
a1 a2 ... an
```

`0 <= n <= 1000`. If `n` is 0, the list is empty.

## Output

Print the reversed values on one line, separated by spaces. If the list is empty, print `empty`.

## Example

Input:

```
5
1 2 3 4 5
```

Output:

```
5 4 3 2 1
```

## Requirements

```c
struct node {
    int value;
    struct node *next;
};
```

- Build the list with `malloc`.
- Reverse by changing `next` pointers. Do not reverse by printing backward or by copying values into an array.
- Free every node.
