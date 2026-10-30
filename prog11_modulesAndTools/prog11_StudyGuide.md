# Prog11: Modules & Tools — Study Guide

**Course**: Programming (CTE) | **School**: Medina County Career Center
**Instructor**: Ryan McMaster | **Standards**: ITS Python Domain 6 (Modules & Tools) + Domain 4 (Code Structure)

---

## Key Concepts

### 1. **Importing Modules**
A module is a library of ready-made code. You must `import` it before use.
```python
import datetime            # then call datetime.date.today()
from random import randint # then call randint(1, 6) directly
```
The standard library modules — `math`, `random`, `datetime`, `os`, `sys` — ship with Python and need no installation.

### 2. **datetime — Building Dates**
```python
import datetime
d  = datetime.date(2024, 7, 4)         # a calendar day
dt = datetime.datetime(2024, 7, 4, 9, 30)  # a day + time
today = datetime.date.today()          # today's date
now   = datetime.datetime.now()        # current date and time
```
`date` is just a day; `datetime` also carries a time.

### 3. **strftime — Date to String**
`strftime` = **str**ing **f**rom **time**. It turns a date into text using format codes.
```python
d = datetime.date(2024, 7, 4)
d.strftime("%Y-%m-%d")    # "2024-07-04"
d.strftime("%A")          # "Thursday"
d.strftime("%B %d, %Y")   # "July 04, 2024"
```

| Code | Means | Example |
|------|-------|---------|
| `%Y` | 4-digit year | 2024 |
| `%m` | month number | 07 |
| `%d` | day number | 04 |
| `%A` | weekday name | Thursday |
| `%B` | month name | July |
| `%H:%M` | hour:minute | 09:30 |

### 4. **strptime — String to Date**
`strptime` = **str**ing **p**arse **time**. It reads text into a date object.
```python
text = "2025-12-25"
d = datetime.datetime.strptime(text, "%Y-%m-%d")
d.year    # 2025
```
**Memory aid:** `strftime` = **f**ormat (to string), `strptime` = **p**arse (from string).

### 5. **timedelta — Date Math**
Subtract two dates to get a `timedelta`; add a `timedelta` to shift a date.
```python
start = datetime.date(2024, 1, 1)
end   = datetime.date(2024, 1, 10)
(end - start).days                          # 9
start + datetime.timedelta(days=30)         # 2024-01-31
```

### 6. **sys.argv — Command-Line Arguments**
`sys.argv` is a **list of strings** the user typed after `python`.
```python
import sys
# python greet.py Alice Bob
sys.argv        # ['greet.py', 'Alice', 'Bob']
sys.argv[0]     # 'greet.py'  (script name — always first)
sys.argv[1]     # 'Alice'     (first real argument)
len(sys.argv)   # 3
```
Every argument is a **string**. To do math, convert: `int(sys.argv[1])`.

### 7. **Other sys Members**
```python
import sys
sys.exit()      # stop the program right now
sys.version     # the Python version as a string
```

### 8. **pip — Installing Outside Packages**
`pip` is a **terminal** command (not Python code) that installs packages from PyPI.
```text
pip install requests            # install
pip install requests==2.31.0    # install an exact version
pip uninstall requests          # remove
pip list                        # list what is installed
```
The standard library never needs `pip`. You only `pip install` packages that do not ship with Python.

### 9. **unittest — Automated Testing**
```python
import unittest

def add(a, b):
    return a + b

class TestMath(unittest.TestCase):
    def test_add(self):                 # MUST start with "test"
        self.assertEqual(add(2, 3), 5)

if __name__ == "__main__":
    unittest.main()
```
- The class inherits from `unittest.TestCase`.
- **Every test method's name must start with `test`** — `area_test` and `_test_area` are NOT discovered.
- A failing assertion raises `AssertionError`.

### 10. **Common Assertions**

| Assertion | Passes When |
|-----------|-------------|
| `assertEqual(a, b)` | `a == b` |
| `assertNotEqual(a, b)` | `a != b` |
| `assertTrue(x)` / `assertFalse(x)` | `x` truthy / falsy |
| `assertIn(x, collection)` | `x` in the collection |
| `assertIs(a, b)` | `a is b` (same object) |
| `assertIsNone(x)` | `x is None` |

### 11. **The Main Guard**
```python
def main():
    print("hi")

if __name__ == "__main__":
    main()
```
- Run the file **directly** → `__name__` is `"__main__"` → `main()` runs.
- **Import** the file → `__name__` is the module's name → `main()` does NOT run.
- This lets one file be both a runnable program and an importable module.

---

## Quick Reference

| Task | Code |
|------|------|
| Today's date | `datetime.date.today()` |
| Build a date | `datetime.date(2024, 7, 4)` |
| Date → string | `d.strftime("%Y-%m-%d")` |
| String → date | `datetime.datetime.strptime(s, "%Y-%m-%d")` |
| Days between dates | `(end - start).days` |
| Shift a date | `d + datetime.timedelta(days=30)` |
| Command-line args | `sys.argv` (list of strings) |
| Install a package | `pip install name` |
| A test method | `def test_x(self): self.assertEqual(...)` |
| Program entry point | `if __name__ == "__main__":` |

---

## Study Tips

1. **`strftime` vs `strptime`** — the `f` is for **f**ormat (to string), the `p` is for **p**arse (from string). Nail this; the cert tests it directly.
2. **`sys.argv[0]` is the script name**, not the first argument. Real arguments start at `argv[1]`, and they are all strings.
3. **`pip` runs in the terminal**, not inside a `.py` file, and the standard library never needs it.
4. **Test method names must start with `test`** — this is the single most-tested `unittest` fact.
5. **The main guard checks `__name__ == "__main__"`** — true only when the file is run directly.

---
