# Problem 416A – Guess a number!

## Problem Summary

A host thinks of an integer `y`. Participants ask `n` yes/no questions of four types:

- `> x` — is `y > x`?
- `< x` — is `y < x`?
- `>= x` — is `y >= x`?
- `<= x` — is `y <= x`?

Given all questions and truthful answers (`Y`/`N`), find **any integer** `y` that satisfies all constraints, or print `Impossible` if none exists.

**Constraints:** `1 ≤ n ≤ 10^4`, `-10^9 ≤ x ≤ 10^9`, answer `y` must lie in `[-2·10^9, 2·10^9]`.

---

## Approach

Maintain an interval `[low, high]` of valid values for `y`, initialized to `[-2·10^9, 2·10^9]`. Each query tightens one bound:

| Query | Answer `Y` | Answer `N` |
|-------|-----------|-----------|
| `> x`  | `low = max(low, x+1)`  | `high = min(high, x)`   |
| `< x`  | `high = min(high, x-1)` | `low = max(low, x)`    |
| `>= x` | `low = max(low, x)`     | `high = min(high, x-1)` |
| `<= x` | `high = min(high, x)`   | `low = max(low, x+1)`   |

After processing all queries:
- If `low > high` → **Impossible**
- Otherwise → print `low` (any value in the interval works)

---

## Examples

**Example 1**
```

4

= 1 Y
< 3 N
<= -3 N
55 N

```
- `>= 1 Y` → `low = 1`
- `< 3 N` → `low = 3`
- `<= -3 N` → `low = -2` (max with 3 stays 3)
- `> 55 N` → `high = 55`

Interval `[3, 55]` → any value like `17` ✓

---

**Example 2**
```

2

100 Y
< -100 Y

```
- `> 100 Y` → `low = 101`
- `< -100 Y` → `high = -101`

`low > high` → **Impossible** ✓

---

## Pseudocode

```

low  ← -2000000000
high ←  2000000000

for each query (sign, x, answer):
    if answer == 'Y':
        if sign == ">"  : low  ← max(low,  x+1)
        if sign == "<"  : high ← min(high, x-1)
        if sign == ">=" : low  ← max(low,  x)
        if sign == "<=" : high ← min(high, x)
    else:  // answer == 'N'
        if sign == ">"  : high ← min(high, x)
        if sign == "<"  : low  ← max(low,  x)
        if sign == ">=" : high ← min(high, x-1)
        if sign == "<=" : low  ← max(low,  x+1)

if low > high:
    print "Impossible"
else:
    print low

```

---

**Time complexity:** `O(n)`  
**Space complexity:** `O(1)`