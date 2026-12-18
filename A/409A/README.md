# Problem 409A – The Great Game

## 📋 Problem Description

Two teams meet in The Game World Championship. Some scientists consider this game to be the most intellectually challenging game in the world. You are given two strings describing the teams' actions in the final battle. Figure out who became the champion.

**Input:**
The input contains two strings of equal length (between 2 and 20 characters, inclusive). Each line describes the actions of one team.

**Output:**
Output `"TEAM 1 WINS"` if the first team won, `"TEAM 2 WINS"` if the second team won, and `"TIE"` if there was a tie.

---

## 📥 Examples

**Input:**
```

[]8<
8<8<

```

**Output:**
```

TEAM 2 WINS

```

---

**Input:**
```

8<8<()
[]8<[]

```

**Output:**
```

TIE

```

---

## 💡 Solution Idea (Pseudocode)

```

BEGIN
	READ string s1
	READ string s2

	SET team1 = 0
	SET team2 = 0

	FOR i FROM 0 TO length(s1) - 1 STEP 2
		SET a = substring(s1, i, 2)   // current gesture of team 1
		SET b = substring(s2, i, 2)   // current gesture of team 2

		IF (a == "8<" AND b == "[]") OR
		   (a == "[]" AND b == "()") OR
		   (a == "()" AND b == "8<") THEN
			INCREMENT team1
		ELSE IF (b == "8<" AND a == "[]") OR
				(b == "[]" AND a == "()") OR
				(b == "()" AND a == "8<") THEN
			INCREMENT team2
		END IF
	END FOR

	IF team1 > team2 THEN
		PRINT "TEAM 1 WINS"
	ELSE IF team2 > team1 THEN
		PRINT "TEAM 2 WINS"
	ELSE
		PRINT "TIE"
	END IF

END

```

---

## 🔑 Key Rules (Winning Conditions)

| Team 1 Gesture | Beats Team 2 Gesture |
|----------------|----------------------|
| `8<`           | `[]`                 |
| `[]`           | `()`                 |
| `()`           | `8<`                 |

- Each pair of characters represents one gesture.
- Compare gestures position by position (in steps of 2).
- The team with more winning rounds is the champion; otherwise, it's a tie.

---

## ⏱️ Complexity

- **Time Complexity:** `O(n)` — where `n` is the length of the strings. We iterate over the strings in steps of 2, doing constant-time comparisons per iteration.
- **Space Complexity:** `O(1)` — only a few variables are used; no extra data structures proportional to input size.
