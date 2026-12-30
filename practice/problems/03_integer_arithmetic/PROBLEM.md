# 03 — Integer arithmetic

Read two integers `a` and `b` from stdin and print their sum, difference, product, quotient, and remainder.

## Input

```
a b
```

## Output

If `b` is not zero:

```
sum=<a+b>
diff=<a-b>
prod=<a*b>
quot=<a/b>
rem=<a%b>
```

If `b` is zero, print exactly:

```
error: division by zero
```

and return exit status `1`.

## Notes

- In C11, integer division truncates toward zero. `-7 / 2` is `-3`, and `-7 % 2` is `-1`.
- You may assume the results fit in `int`.
- Check that `scanf` actually read two integers. If it did not, print `error: invalid input` and return `1`.

## Examples

Input: `7 2`

```
sum=9
diff=5
prod=14
quot=3
rem=1
```

Input: `-7 2`

```
sum=-5
diff=-9
prod=-14
quot=-3
rem=-1
```
