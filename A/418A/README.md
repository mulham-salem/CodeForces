# Problem 418A – Football

## Problem Summary

We have `n` teams in a tournament. Each team must win **exactly `k`** matches against other teams. Two teams can play against each other **at most once**. We need to construct a valid set of match results (who beat whom), or report `-1` if impossible.

---

## Key Observation

- Each team plays at most `n - 1` matches (against all other teams).
- Each team needs `k` wins, so each team must play at least `k` matches.
- The total number of wins must equal the total number of losses, so total games = `n * k`.
- A necessary condition: `k ≤ n - 1`. If `2k > n - 1`, it's impossible because each team would need to win against more than half of the other teams, and there wouldn't be enough distinct opponents to satisfy all teams simultaneously without conflicts.

## Examples

### Example 1
```

Input:
3 1

Output:
3
1 2
2 3
3 1

```
Team 1 beats 2, team 2 beats 3, team 3 beats 1. Each team has exactly 1 win. ✓

---

### Example 2
```

Input:
2 1

Output:
-1

```
With 2 teams, each can play only 1 match. If team 1 beats team 2, team 1 has 1 win but team 2 has 0 wins. Impossible. ✓

---

### Example 3
```

Input:
4 1

Output:
4
1 2
2 3
3 4
4 1

```
Each team wins exactly once. ✓

---

## Pseudocode

```

read n, k

if 2*k > n - 1:
    print -1
    return

print n * k

for i from 0 to n-1:
    for j from 1 to k:
        winner = i
        loser  = (i + j) mod n
        print winner+1, loser+1

```

### Why this works

- For each team `i`, we make it beat teams `i+1, i+2, ..., i+k` (cyclically modulo `n`).
- Since `2k ≤ n - 1`, the sets of "teams beaten by `i`" and "teams that beat `i`" don't overlap, so no pair plays twice.
- Each team gets exactly `k` wins by construction.
- Total matches printed = `n * k`.

---

## Complexity

- **Time Complexity:** `O(n * k)` — we iterate over each team and generate `k` matches for it. Since `n, k ≤ 1000`, this is at most `10^6` operations, well within the 1-second limit.
- **Space Complexity:** `O(1)` — only a few integer variables are used; output is streamed directly without storing matches.