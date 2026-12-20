# Problem 413A – Data Recovery

## Problem Summary

A processor runs for `n` steps, each producing a temperature. The engineer recorded the **minimum** and **maximum** temperatures (`min` and `max`). His assistant recorded only `m` temperatures (`t₁, t₂, ..., tₘ`).

You must determine whether it is possible to **add `n - m` more temperatures** so that:

- The overall minimum equals `min`
- The overall maximum equals `max`

---

## Conditions for "Correct"

1. **All given temperatures must be within `[min, max]`** — if any `tᵢ < min` or `tᵢ > max`, the data is inconsistent.
2. **We need enough free slots** (`n - m`) to add the missing boundary values:
   - If `min` doesn't appear in the given list → we need 1 slot to add it.
   - If `max` doesn't appear in the given list → we need 1 slot to add it.
   - If `needed > n - m` → impossible.

---

## Examples

### Example 1

```

n=2, m=1, min=1, max=2
t = [1]

```

- `min=1` exists ✅, `max=2` missing → need 1 slot
- `n - m = 1` → enough ✅
- **Output: Correct**

---

### Example 2

```

n=3, m=1, min=1, max=3
t = [2]

```

- Both `min` and `max` missing → need 2 slots
- `n - m = 2` → enough ✅
- **Output: Correct**

---

### Example 3

```

n=2, m=1, min=1, max=3
t = [2]

```

- Both `min` and `max` missing → need 2 slots
- `n - m = 1` → **not enough** ❌
- **Output: Incorrect**

---

## Pseudo Code

```

READ n, m, minTemp, maxTemp
SET minExists = false
SET maxExists = false
SET valid = true

FOR i = 0 TO m-1:
    READ t
    IF t < minTemp OR t > maxTemp:
        valid = false
    IF t == minTemp:
        minExists = true
    IF t == maxTemp:
        maxExists = true

SET needed = 0
IF NOT minExists:
    needed = needed + 1
IF NOT maxExists:
    needed = needed + 1

IF valid AND needed <= (n - m):
    PRINT "Correct"
ELSE:
    PRINT "Incorrect"

```

---

## Complexity

- **Time:** O(m) — single pass over the input temperatures
- **Space:** O(1) — only a few boolean/integer variables