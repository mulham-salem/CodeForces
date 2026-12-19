# Problem 412A – Poster

## Problem Summary

A banner of width `n` displays a slogan of `n` characters. A ladder starts at position `k` (1-indexed). Each hour you can either:

- Move the ladder one square **left** or **right**
- **Paint** the character at the current ladder position (climb up, paint, climb down)

The ladder **cannot** paint adjacent squares while positioned at square `i` — meaning you must physically move the ladder to each square before painting its character.

**Goal:** Minimize total time (moves + prints) to paint all `n` characters.

---

## Key Insight

Since you must visit every square from `1` to `n`, the optimal strategy is to go to **one end first**, then sweep across to the **other end** without backtracking.

- Distance to left end: `L = k - 1`
- Distance to right end: `R = n - k`

Choose the closer end first, then sweep all the way to the opposite end.

**Total time** = `min(L, R)` moves to reach an end + `(n - 1)` moves to sweep across + `n` prints.

---

## Example 1

```
n = 2, k = 2, slogan = "R1"
```

Ladder starts at square 2. Left distance = 1, right distance = 0 → go right first (already there).

```
PRINT 1
LEFT
PRINT R
```

---

## Example 2

```
n = 2, k = 1, slogan = "R1"
```

Ladder starts at square 1. Left distance = 0, right distance = 1 → go left first (already there).

```
PRINT R
RIGHT
PRINT 1
```

---

## Example 3

```
n = 6, k = 4, slogan = "GO?GO!"
```

L = 3, R = 2 → go right first (closer), sweep left.

```
RIGHT
RIGHT
PRINT !
LEFT
PRINT O
LEFT
PRINT G
LEFT
PRINT ?
LEFT
PRINT O
LEFT
PRINT G
```

---

## Pseudocode

```
read n, k
read string s

L = k - 1        // moves needed to reach leftmost square
R = n - k        // moves needed to reach rightmost square

if L <= R:
    // go left first, then sweep right
    repeat L times: print "LEFT"
    print "PRINT " + s[0]
    for i from 1 to n-1:
        print "RIGHT"
        print "PRINT " + s[i]
else:
    // go right first, then sweep left
    repeat R times: print "RIGHT"
    print "PRINT " + s[n-1]
    for i from n-2 down to 0:
        print "LEFT"
        print "PRINT " + s[i]
```

---

## Complexity

- **Time:** O(n) — each square is visited exactly once
- **Space:** O(1) extra (besides input string)
- **Output size:** O(n) lines, which is optimal since we must print at least `n` characters