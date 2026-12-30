# 35 — Detect a cycle

Interview / OA style.

You are given `n` nodes with values `0 .. n-1`. Each node `i` has a next index, or `-1` if it has no successor. Start at node `0` and determine whether following `next` eventually enters a cycle.

## Input

```
n
next0 next1 ... nextn-1
```

`1 <= n <= 1000`. Each next value is `-1` or an index in `0 .. n-1`.

## Output

```
cycle
```

or

```
none
```

Print exactly one of those two words, followed by a newline.

## Example

Input:

```
4
1 2 3 1
```

Output:

```
cycle
```

Input:

```
3
1 2 -1
```

Output:

```
none
```

## Requirements

- Use Floyd's tortoise-and-hare algorithm, or mark visited nodes.
- Do not follow more than a reasonable number of steps without a bound if you choose a naive walk; a visited array is acceptable for these limits.
