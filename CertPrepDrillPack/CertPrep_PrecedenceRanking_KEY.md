# Cert-Prep Drill: Operator Precedence — ANSWER KEY

**INSTRUCTOR / SELF-CHECK KEY**

---

## Part A

**1.** `2 + 3 * 4` = `14`  — ** before +*

**2.** `(2 + 3) * 4` = `20`  — *parentheses first*

**3.** `2 ** 3 * 2` = `16`  — *** first (8), then *2*

**4.** `10 - 2 ** 2` = `6`  — *** first (4), then 10-4*

**5.** `18 / 3 + 1` = `7.0`  — */ first (6.0), then +1*

**6.** `12 % 5 * 2` = `4`  — *% and * are equal precedence, left to right: (12%5=2)*2=4*

**7.** `100 // 10 // 2` = `5`  — *left to right: 100//10=10, //2=5*

**8.** `3 + 4 > 2 * 3` = `True`  — *arithmetic before comparison: 7 > 6 is True*

**9.** `not 5 > 3` = `False`  — *5>3 is True, not True is False*

**10.** `True or False and False` = `True`  — *and before or: (False and False)=False, True or False = True*


## Part B — Precedence Ranking (high to low)

1. **Parentheses** `( )`
2. **Exponent** `**`
3. **Multiply / Divide / Floor / Mod** `* / // %`
4. **Addition / Subtraction** `+ -`
5. **Comparisons** `== != < > <= >=`
6. **Logical** `not` -> `and` -> `or`


## Part C

```python
average = (a + b + c) / 3
```
Parentheses force the sum first. Without them, only `c` is divided (a logic error).
