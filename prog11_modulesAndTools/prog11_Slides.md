---
marp: true
theme: default
class: invert
paginate: true
---

# Lesson 11: Modules & Tools
## Programming
### Medina County Career Center
**Instructor: Ryan McMaster**

---

## What This Lesson Covers
- **11a** — `datetime`: dates, times, formatting
- **11b** — `sys` (command-line args) & `pip` (installing packages)
- **11c** — `unittest` & the `if __name__ == "__main__":` main guard

You already use `math`, `random`, and `os`. This lesson adds the
last few modules the ITS Python exam expects.

---

## Importing a Module
```python
import datetime          # whole module
import sys
from random import randint   # one name from a module
```
- You must `import` a module **before** using it
- `import x` then call `x.thing()`
- `from x import thing` then call `thing()` directly

---

## Sub-Lesson 11a: datetime
```python
import datetime

datetime.datetime.now()        # current date AND time
datetime.date.today()          # just today's date
```
- `date` holds a calendar day (year, month, day)
- `datetime` holds a day **and** a time
- Build a specific one: `datetime.date(2024, 7, 4)`

---

## Formatting: strftime
```python
import datetime
d = datetime.date(2024, 7, 4)
d.strftime("%Y-%m-%d")     # "2024-07-04"
d.strftime("%A")           # "Thursday"
d.strftime("%B %d, %Y")    # "July 04, 2024"
```
- `strftime` = **str**ing **f**rom **time** — date **to** a string
- Format codes: `%Y` year, `%m` month, `%d` day, `%A` weekday, `%B` month name, `%H:%M` time

---

## Parsing: strptime
```python
import datetime
text = "2025-12-25"
d = datetime.datetime.strptime(text, "%Y-%m-%d")
d.year        # 2025
```
- `strptime` = **str**ing **p**arse **time** — a string **to** a date
- Memory aid: **f**ormat = to string, **p**arse = from string

---

## Date Math with timedelta
```python
import datetime
start = datetime.date(2024, 1, 1)
end   = datetime.date(2024, 1, 10)
(end - start).days                       # 9

later = start + datetime.timedelta(days=30)   # 2024-01-31
```
- Subtract two dates → a `timedelta`; `.days` gives the gap
- Add a `timedelta` to shift a date forward or back

---

## Sub-Lesson 11b: sys — Command-Line Arguments
```python
import sys
# Run:  python greet.py Alice Bob
print(sys.argv)        # ['greet.py', 'Alice', 'Bob']
print(sys.argv[0])     # 'greet.py'  (the script name)
print(sys.argv[1])     # 'Alice'     (first real argument)
print(len(sys.argv))   # 3
```
- `sys.argv` is a **list of strings** the user typed after `python`
- `argv[0]` is always the script filename
- Arguments are strings — convert with `int()` if you need numbers

---

## sys — A Few More
```python
import sys
sys.exit()          # stop the program immediately
sys.version         # the Python version string
```
- `sys.argv` is the one the exam tests most
- Everything in `argv` is text, even `"42"` — wrap in `int()` to do math

---

## pip — Installing Packages
```text
pip install requests          # install a package
pip install requests==2.31.0  # install a specific version
pip uninstall requests        # remove it
pip list                      # show installed packages
```
- `pip` runs in the **terminal**, not inside a `.py` file
- The standard library (`math`, `random`, `datetime`, `os`, `sys`) needs **no** install
- `pip` fetches extra packages from the Python Package Index (PyPI)

---

## Sub-Lesson 11c: unittest
```python
import unittest

def add(a, b):
    return a + b

class TestMath(unittest.TestCase):
    def test_add(self):              # name MUST start with "test"
        self.assertEqual(add(2, 3), 5)

if __name__ == "__main__":
    unittest.main()
```
- The test class inherits from `unittest.TestCase`
- Every test method name **must start with `test`**

---

## Common Assertions

| Assertion | Passes When |
|-----------|-------------|
| `assertEqual(a, b)` | `a == b` |
| `assertNotEqual(a, b)` | `a != b` |
| `assertTrue(x)` / `assertFalse(x)` | `x` is truthy / falsy |
| `assertIn(x, coll)` | `x` is in the collection |
| `assertIs(a, b)` | `a is b` (same object) |
| `assertIsNone(x)` | `x is None` |

A failing assertion raises `AssertionError`.

---

## The Main Guard
```python
def main():
    print("running as a program")

if __name__ == "__main__":
    main()
```
- When you **run** a file directly, its `__name__` is `"__main__"`
- When you **import** it, `__name__` is the module's name instead
- The guard makes `main()` run only when the file is run directly — not when imported

---

## Why the Main Guard Matters
- Lets a file be **both** a runnable program **and** an importable module
- `unittest` files use it so `unittest.main()` runs only when you run the tests
- Without it, importing a file would run all its top-level code by surprise

---

## Key Takeaways
1. `import` a module before using it
2. `datetime`: `strftime` formats **to** string, `strptime` parses **from** string
3. `sys.argv` is the list of command-line arguments (all strings)
4. `pip install name` adds outside packages; the standard library needs none
5. `unittest` test methods start with `test`; the **main guard** runs code only when the file is run directly

---

## Learning Objectives (ITS Python Domain 6 + 4)
✓ Import and use `datetime` to build, format, and parse dates
✓ Read command-line arguments from `sys.argv`
✓ Explain what `pip` does and the standard `pip install` command
✓ Write a basic `unittest.TestCase` with a `test_`-prefixed method
✓ Use `if __name__ == "__main__":` to guard a program's entry point

---
