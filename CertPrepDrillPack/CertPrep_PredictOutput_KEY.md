# Cert-Prep Drill: Predict the Output — ANSWER KEY

**INSTRUCTOR / SELF-CHECK KEY**

---

**1.** `print(2 + 3 * 4)`  
**Output:** `14`  
*Why:* Multiplication before addition: 3*4=12, +2 = 14.

**2.** `print(10 // 3, 10 % 3)`  
**Output:** `3 1`  
*Why:* Floor division 10//3=3; modulo 10%3=1 (remainder).

**3.** `print(2 ** 4)`  
**Output:** `16`  
*Why:* ** is exponent: 2 to the 4th = 16.

**4.** `print("PYTHON"[1:4])`  
**Output:** `YTH`  
*Why:* Slice indices 1,2,3 (stop 4 excluded): Y, T, H.

**5.** `print("DATA"[::-1])`  
**Output:** `ATAD`  
*Why:* Step -1 reverses the string.

**6.** `print(int(7.9))`  
**Output:** `7`  
*Why:* int() truncates (drops the decimal); it does not round.

**7.** `print(len([1, 2, 3]) + len("hi"))`  
**Output:** `5`  
*Why:* len of the list is 3, len of 'hi' is 2, sum 5.

**8.** `nums = [1, 2, 3] ...`  
**Output:** `4`  
*Why:* append adds 4 to the end; [-1] is the last item.

**9.** `print(list(range(1, 6)))`  
**Output:** `[1, 2, 3, 4, 5]`  
*Why:* range(1,6) is 1..5 (stop 6 excluded).

**10.** `a = [1, 2] ...`  
**Output:** `True False`  
*Why:* == compares values (equal contents); is compares identity (two separate list objects).

**11.** `total = 0 ...`  
**Output:** `6`  
*Why:* Adds 0+1+2+3 = 6 (range(4) stops at 3).

**12.** `print("ab" * 3)`  
**Output:** `ababab`  
*Why:* String times an int repeats it 3 times.

**13.** `d = {"a": 1, "b": 2} ...`  
**Output:** `True False`  
*Why:* 'in' on a dict checks keys ('a' is a key); 3 is not among the values 1,2.

**14.** `def f(n): ...`  
**Output:** `25`  
*Why:* f returns n*n; 5*5 = 25.

**15.** `try: ...`  
**Output:** `bad`  
*Why:* int("x") raises ValueError, so the except block prints "bad".

**16.** `print(bool(0), bool("a"))`  
**Output:** `False True`  
*Why:* 0 is falsy; a non-empty string is truthy.
