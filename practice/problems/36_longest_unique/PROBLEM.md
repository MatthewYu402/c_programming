# 36 — Longest substring without repeating characters

Interview / OA style.

Read a line and print the length of the longest substring that contains no repeated characters.

## Input

A single line of at most 1000 characters. The line may be empty. Characters are bytes; treat each `char` as a symbol.

## Output

A single integer: the length.

## Examples

`abcabcbb` -> `3`  (`abc`)

`bbbbb` -> `1`

`pwwkew` -> `3`  (`wke`)

empty -> `0`

## Requirements

- Use a sliding window.
- An array of 256 last-seen positions is enough.
- Aim for linear time.
