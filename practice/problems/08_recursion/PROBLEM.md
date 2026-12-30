# 08 — Recursion

Read an integer `n` and two integers `a` and `b`. Print `n!` and `gcd(a, b)`.

## Input

```
n
a b
```

`0 <= n <= 12`. `a` and `b` may be negative; compute the GCD of their absolute values. `gcd(0, 0)` is defined here as `0`.

## Output

```
factorial=<n!>
gcd=<gcd>
```

If `n` is out of range or input is invalid, print `error: invalid input` and return `1`.

## Requirements

Write recursive functions:

```c
long factorial(int n);
int gcd(int a, int b);
```

Use Euclid's algorithm: `gcd(a, b) = gcd(b, a % b)`, with `gcd(a, 0) = a`.

## Example

Input:

```
5
48 18
```

Output:

```
factorial=120
gcd=6
```
