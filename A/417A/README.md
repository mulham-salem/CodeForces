# Problem 417A – Elimination

## Problem Summary

We need to select at least `n * m` finalists. There are three ways to get participants:

- **Main rounds**: each costs `c` problems and produces `n` winners.
- **Additional rounds**: each costs `d` problems and produces `1` winner.
- **Pre-chosen winners**: `k` participants already qualified for free.

We must minimize the total number of problems used.

---

## Key Idea

Let `remaining = n * m - k` be the number of additional winners we still need.

- If `remaining <= 0`, the answer is `0`.
- Otherwise, we consider two options for each "batch" of `n` winners:
  - Use one main round: cost `c`.
  - Use `n` additional rounds: cost `n * d`.
  - Pick the cheaper one: `min(c, n * d)`.
- For the leftover `rem = remaining % n` winners:
  - Use one main round: cost `c`.
  - Use `rem` additional rounds: cost `rem * d`.
  - Pick the cheaper one: `min(c, rem * d)`.

---

## Examples

### Example 1
```

c = 1, d = 10
n = 7, m = 2
k = 1

```
- `required = 14`, `remaining = 13`
- `full = 13 / 7 = 1`, `rem = 6`
- Full batch cost: `min(1, 7*10) = 1`
- Remainder cost: `min(1, 6*10) = 1`
- **Answer = 2**

---

### Example 2
```

c = 2, d = 2
n = 2, m = 1
k = 2

```
- `required = 2`, `remaining = 0`
- **Answer = 0**

---

## Pseudocode

```

READ c, d
READ n, m
READ k

required = n * m
remaining = required - k

IF remaining <= 0:
    PRINT 0
    RETURN

full = remaining / n
rem  = remaining % n

fullCost = full * min(c, n * d)

IF rem > 0:
    remCost = min(c, rem * d)
ELSE:
    remCost = 0

PRINT fullCost + remCost

```

---

## Complexity

- **Time:** O(1)
- **Space:** O(1)