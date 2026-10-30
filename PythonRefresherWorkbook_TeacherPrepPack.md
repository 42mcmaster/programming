# Python Refresher Workbook — Teacher Prep Pack

**SE2 · Programming · Q1 Week 2: Self-Paced Python Refresher Workbook**
**Covers SE2 Q1 Week 2 (Mon Aug 24 – Thu Aug 27)** · asset: `Python_Refresher_Workbook.ipynb` (single notebook — **no slides for this one**)
**ODE competencies:** Programming 5.2.1, 5.2.2 (data types & variables), 5.3.5, 5.3.9 (functions, parameters/return), 5.5.6, 5.5.7 (files & the `os` library)

> **What this doc is.** This is *your* prep, not a student handout. It has two jobs, and for this week the first one matters most: (1) get **you** genuinely solid on core Python before you coach it — you took the summer off and some of this is newish, so read this at home and actually work the notebook; (2) give you the framing, demos, and board sketches to run a *self-paced lab day* well, since there are no slides to hide behind. Everything here is built around one file the kids already have: `Python_Refresher_Workbook.ipynb`. Nothing to rebuild.
>
> **How this week works.** The seniors have done Python fundamentals + control flow **twice** before. This is a re-warm, not new instruction. They open the notebook, read each section, run the pre-filled example cells, and complete the "YOUR TURN" exercises. When they're done they **push the completed notebook to a GitHub repo and drop the link in Google Classroom** — and that pushed notebook doubles as your graded Python diagnostic for the quarter. Because it's self-paced, your job on the floor is not to lecture: it's to frame the day in 5 minutes, demo one exercise live, then circulate and coach.
>
> **How to use this doc.** The night before: read Part 1 and actually complete `Python_Refresher_Workbook.ipynb` yourself, then push it (that's literally the assignment — do it once and you'll field their questions from memory). Right before class: skim Parts 2 and 3, pick two board sketches, and set up your GitHub demo.

> **One thing to know about the notebook itself:** every example is themed around a **construction / renovation contractor** — room areas, material costs, project budgets, invoices, blueprints. That theme is just flavor; the Python underneath is standard. When a kid says "why are we doing drywall costs," the answer is "because it's a concrete thing to hang the code on — the loop doesn't care what it's counting."

---

## Part 1 — Get Yourself Solid First (~30–40 min, do this at home)

The workbook has **four parts**. This section walks you through all four the way the notebook does, with the mental model, a worked example you can reproduce, and the specific things that get fuzzy after a break. Read it, but don't just read it — the "Your reps" at the bottom is the real prep.

### The one-sentence version of the whole workbook
Python stores things in **variables**, groups them in **lists and dictionaries**, makes decisions with **loops and conditionals**, packages reusable logic in **functions**, and reaches out to your computer's **files and folders** with the `os` library and `open()`. That's the entire arc, Part 1 through Part 4.

---

### Workbook Part 1 — "Python Quick Refresher"
Sections in the notebook: **Variables and Data Types**, **Lists and Dictionaries**, **Loops and Conditionals**, then **YOUR TURN #1–#3**.

#### Variables and data types
**One sentence:** a variable is a labeled box that holds one value; the *type* of that value decides what you can do with it.

The four basic types the notebook names:
- **`str`** (string) — text in quotes: `"Kitchen Renovation"`
- **`int`** (integer) — whole numbers: `320`
- **`float`** — decimals: `150.75`
- **`bool`** — `True` or `False` (capital T/F — this trips people up)

The notebook's worked example, worth reproducing yourself:
```python
job_name = "Kitchen Renovation"
square_feet = 320
cost_per_sqft = 150.75
project_complete = False

print(f"Project: {job_name}")
print(f"Estimated total cost: ${square_feet * cost_per_sqft}")
```
**The one piece of syntax to be fluent in: the f-string.** The `f` before the quote turns `{...}` into "drop the value of this variable in here." `f"Area: {square_feet} sq ft"` prints `Area: 320 sq ft`. Every print in the workbook uses this. If you're rusty on one thing, make it this — it's how you'll show output all quarter.

*Mental model:* a variable name is a **sticky label on a box**, not the box's contents. `x = 5` then `x = 9` doesn't "change 5 into 9" — it peels the label off one box and sticks it on another.

**Misconceptions that resurface after a break:**
- `"320"` (a string) is not `320` (an int). `"320" * 2` gives `"320320"`; `320 * 2` gives `640`. Type is invisible until it bites.
- `=` assigns, `==` compares. `if x = 5` is an error; `if x == 5` is a question.
- Booleans are `True`/`False`, not `"true"` or `true`.

#### Lists vs. dictionaries
**One sentence:** a **list** is an ordered line of items you reach by *position number*; a **dictionary** is a set of *labeled* items you reach by *name*.

```python
materials = ["drywall", "paint", "flooring", "fixtures", "grout"]   # list: order matters
material_prices = {"drywall": 450, "paint": 200, "flooring": 1500}  # dict: name → value
```
- Get an item from a **list** by index: `materials[0]` → `"drywall"`. **Indexes start at 0**, so the first item is `[0]` and the fifth is `[4]`.
- Get an item from a **dict** by key: `material_prices["paint"]` → `200`.

Looping over each is the pattern the whole workbook leans on:
```python
for material in materials:              # list → one item at a time
    print(f"  - {material}")

for material, price in material_prices.items():   # dict → key AND value at once
    print(f"  {material}: ${price}")
```
That `.items()` giving you **two** variables (`material, price`) is the single most useful dict move in the notebook. Know it cold.

*Mental model:* a **list is a numbered egg carton** (slot 0, slot 1, slot 2…); a **dictionary is a coat check** — you hand over a *name/ticket* ("paint") and get back the value (200). Position vs. label. That's the whole difference.

**Misconceptions:**
- List index vs. dict key is the #1 mix-up. `materials["drywall"]` is an error (lists want numbers); `material_prices[0]` is usually an error (dicts want keys).
- Off-by-one: a 5-item list has indexes 0–4. `materials[5]` throws `IndexError`.

#### Loops and conditionals
**One sentence:** a loop repeats an action for each item (or a set number of times); a conditional (`if` / `elif` / `else`) picks *which* action to run.

The notebook's budget-check example is the model for `if/elif/else`:
```python
if total_project_cost <= project_budget:
    print("✓ Project is within budget!")
elif total_project_cost <= project_budget * 1.1:
    print("⚠ Project is slightly over budget (within 10%)")
else:
    print("✗ Project is significantly over budget")
```
Read it top to bottom: Python checks each condition **in order** and runs the **first** one that's true, then skips the rest. `else` is the catch-all when nothing above matched.

You'll also see the accumulator pattern (running a total inside a loop):
```python
total_cost = 0
for material, price in material_prices.items():
    total_cost += price          # += means "add to what's already there"
```
Set the total to 0 *before* the loop, add inside it. Forgetting to initialize `total_cost = 0` (or resetting it inside the loop by accident) is the classic bug.

**Misconceptions:**
- Comparison uses `==`, `<=`, `>=`, `!=` — never a single `=` inside an `if`.
- Only the **first** true branch runs. If two conditions could both be true, order decides the outcome.
- Indentation *is* the structure in Python. What's indented under the `if` belongs to the `if`. A misplaced indent silently changes behavior.

**YOUR TURN #1–#3** ask them to: (1) make project variables and print a formatted summary, (2) build a tools dictionary, loop it, and total the costs, (3) write `if/elif/else` that buckets a `project_cost` into Small / Medium / Large / Major. Do all three yourself — they're 5 minutes total and they *are* the Part 1 diagnostic.

---

### Workbook Part 2 — "Functions"
Sections: **Why Functions Matter: The DRY Principle**, **Basic Function Syntax**, **Parameters, Return Values, and Default Parameters**, then **YOUR TURN #4–#7**.

**One sentence:** a function is a named, reusable machine — you feed it inputs (parameters), it does work, and it hands back a result (`return`).

**DRY = Don't Repeat Yourself.** The notebook's pitch: if you'd write the same calculation 100 times, write it once as a function and call it 100 times. Easier to read, fix in one place, test, reuse.

The anatomy, straight from the notebook:
```python
def calculate_area(length, width):
    '''Calculate the area of a rectangular space in square feet.'''
    area = length * width
    return area

room_area = calculate_area(20, 15)      # call it; room_area now holds 300
```
Name the parts out loud so you can name them for students:
- `def` — "I'm defining a function"
- `calculate_area` — the name you'll call later
- `(length, width)` — **parameters**, the inputs
- `'''...'''` — the **docstring**, a one-line description of the job (the workbook asks them to write these)
- `return area` — hands the answer back **to whoever called it**

**Default parameters** — a parameter with a fallback value:
```python
def calculate_material_cost(square_feet, price_per_sqft, tax_rate=0.08):
    subtotal = square_feet * price_per_sqft
    return subtotal + subtotal * tax_rate

calculate_material_cost(100, 50)             # uses default 8% tax
calculate_material_cost(100, 50, tax_rate=0.10)   # override it
```
`tax_rate=0.08` means "if the caller doesn't give me a tax rate, use 0.08." Defaults must come **after** the non-default parameters in the signature.

*Mental model:* a function is a **vending machine**. Parameters are the buttons/coins you put in; `return` is what drops into the tray. `print` inside the function is the machine *beeping* — you hear it, but you can't catch a beep in a variable.

**The misconception that matters most here: `print` vs. `return`.** This is the #1 functions bug after a break.
```python
def add(a, b):
    print(a + b)      # shows the number on screen, hands back nothing (None)

def add(a, b):
    return a + b      # hands the number BACK so you can store/use it
```
With the `print` version, `total = add(2, 3)` sets `total` to `None` — the value was displayed and thrown away. `return` is what lets the answer flow into the next calculation. Every YOUR TURN in Part 2 wants a `return`.

**YOUR TURN #4–#7** ask them to write: (4) `convert_feet_to_meters(feet)` returning `feet * 0.3048`; (5) `calculate_project_cost(base_cost, markup_percentage=15)` with a docstring; (6) `format_project_summary(...)` returning a formatted f-string; (7) mini-challenge `analyze_costs(list_of_numbers)` that **returns a dictionary** with `min`, `max`, `average`, `total` using the built-ins `min()`, `max()`, `sum()`, `len()`. #7 is the one weaker kids stall on — it combines a function, a list parameter, and a dict return all at once.

---

### Workbook Part 3 — "The os Library"
Sections: **Importing and Using os**, **Working with Paths**, **Creating and Managing Folders**, **Renaming Files and Folders**, then **YOUR TURN #8–#9**.

**One sentence:** the `os` library lets your Python code do the things you'd normally do in Finder/File Explorer — see where you are, list files, build paths, make folders, rename things.

The moves the notebook actually uses:
```python
import os

os.getcwd()                    # "current working directory" — what folder am I in RIGHT NOW?
os.listdir(some_path)          # list everything in that folder
os.path.join(a, "my_project")  # build a path the correct way for this OS
os.path.exists(path)           # does this path exist? (True/False)
os.path.isdir(path)            # is it a folder (not a file)?
os.mkdir(path)                 # make ONE folder
os.makedirs(path)              # make a whole NESTED chain of folders at once
os.rename(old, new)            # rename (or move) a file/folder
```
**The single most important idea in Part 3: `os.path.join`.** Don't glue paths with `"folder" + "/" + "file"` — Mac/Linux use `/`, Windows uses `\`, and hard-coding the slash breaks the code on the other OS. `os.path.join(os.getcwd(), "my_project")` builds it correctly everywhere. That's *why* the library exists.

The other habit the notebook models everywhere: **check before you create.**
```python
if not os.path.exists(test_folder):
    os.mkdir(test_folder)
```
Calling `os.mkdir` on a folder that already exists throws an error, so you guard it with `os.path.exists` first. That guard is exactly what YOUR TURN #9 asks them to package into a `safe_create_folder(folder_path)` function.

*Mental model — draw this one:* a filesystem is an **upside-down tree of folders**. `getcwd()` is "you are here." A **path** is the driving directions from the root down to a spot in the tree.
```
project_files/            <-- os.makedirs("project_files/blueprints") makes
  ├── blueprints/             the whole branch in one call
  ├── invoices/
  └── photos/
```

**Misconceptions:**
- **`os.mkdir` vs `os.makedirs`:** `mkdir` makes *one* folder and fails if its parent doesn't exist; `makedirs` makes the *whole nested chain*. YOUR TURN #8 needs `makedirs`.
- **Relative vs. absolute paths:** `"my_project"` is *relative* — it means "starting from wherever `getcwd()` currently is." An absolute path like `/Users/.../my_project` is the full directions from the root. When code "creates the folder in the wrong place," it's almost always a relative-path assumption. Point this out — it's the subtle one.
- Running the folder-creating cells twice is fine *because* of the `exists` guard; without the guard, the second run errors.

**Heads-up for grading:** Part 3 cells actually **create folders on the student's machine** (`test_project/`, `blueprints/archived/`, etc.). That's expected. When they push to GitHub, those stray folders may or may not come along — don't dock points for extra folders in the repo.

**YOUR TURN #8–#9:** (8) build a `project_files/` tree with `blueprints/`, `invoices/`, `photos/` using `os.makedirs`; (9) write `safe_create_folder(folder_path)` that checks `os.path.exists` and creates with `os.mkdir`, printing the right message either way.

---

### Workbook Part 4 — "File Manipulation"
Sections: **Reading Files**, **Writing and Appending to Files**, **Reading and Writing CSV (without pandas)**, then **YOUR TURN #10–#12**.

**One sentence:** `open()` lets your program read text out of a file or write text into one; CSV files are just text laid out as a grid of rows and columns.

**The `with open(...)` pattern is the whole thing here:**
```python
with open("project_notes.txt", 'w') as f:
    f.write("Project: Foundation Repair\n")

with open("project_notes.txt", 'r') as f:
    content = f.read()
    print(content)
```
`with` is the safety net: it **automatically closes the file** when the block ends, even if something goes wrong. That's why the notebook uses it every time — no forgotten `f.close()`, no half-written files.

**The three modes** (know these cold — they're the source of most file bugs):
- **`'r'`** — read existing content
- **`'w'`** — write; **this ERASES the file first** and starts fresh
- **`'a'`** — append; adds to the **end**, keeps what's there

Three ways to read the notebook shows:
```python
f.read()        # entire file as one big string
f.readlines()   # a list of lines
for line in f:  # one line at a time (implied by the enumerate example)
```
And `\n` is the newline character — you type it into your written text to start a new line. Reading it back, `.strip()` trims the trailing `\n`.

**CSV without pandas** — the notebook does it with the built-in `csv` module:
```python
import csv

with open("materials.csv", 'w', newline='') as f:
    writer = csv.writer(f)
    writer.writerow(['Material', 'Cost', 'Quantity'])   # header row
    writer.writerow(['Drywall', '450', '50'])

with open("materials.csv", 'r') as f:
    reader = csv.reader(f)
    next(reader)                    # SKIP the header row
    for row in reader:
        material, cost, quantity = row          # each row is a list of strings
        line_total = float(cost) * int(quantity)
```
Two things to internalize:
1. **`next(reader)` skips the header** so you don't try to do math on the word "Cost."
2. **Everything read from a CSV is a string.** `cost` comes back as `"450"`, not `450`. You *must* convert with `float(cost)` / `int(quantity)` before doing math, or you'll get string concatenation or a `TypeError`. This is the #1 CSV gotcha and it hits every kid.

*Mental model:* a text file is a **notebook page** you can read, overwrite (`'w'` = fresh page), or add to the bottom of (`'a'`). A CSV is that same page with a **grid drawn on it** — commas are the column lines, line breaks are the row lines.

**Misconceptions:**
- **`'w'` silently wipes the file.** Kids run their write cell twice, expecting two copies, and are surprised there's only one. That's `'w'` doing its job. Use `'a'` to add.
- Forgetting `next(reader)` → the header row gets processed as data → crash on `float("Cost")`.
- Forgetting `float()`/`int()` on CSV values → `"450" * 3` weirdness or a type error.
- With `with open(...)`, they **don't** need `f.close()` — the block handles it. (If a kid opens without `with`, *then* closing matters.)

**YOUR TURN #10–#12:** (10) write and read back `my_project_notes.txt` with 3+ lines using `with`; (11) create `project_materials.csv` with headers `Item, Cost, Count`, 4+ rows, read it back and total `cost * count`; (12) mini-project `process_materials_csv(filename)` that reads a CSV, skips the header, computes each `item_total`, **writes a summary report to `summary_report.txt`**, and returns the grand total. #12 is the capstone — it combines a function, CSV reading, type conversion, and file writing. If someone nails #12, they're solid.

---

### Your reps (the actual prep — don't skip)
Open `Python_Refresher_Workbook.ipynb` and **complete the whole thing yourself, typing the YOUR TURN answers** (all 12), then **push it to a GitHub repo and confirm the link works** — that is *exactly* the assignment you're giving the seniors, and doing it once means you'll answer their questions from memory and you'll have hit the same Git snag they'll hit. Budget 45–60 minutes. If any cell errors on your machine, that's gold: it's the error a kid will raise their hand about, and now you've already solved it. There is **no separate solutions notebook** in the repo — your completed copy *is* the answer key, so keep it.

---

## Part 2 — Running the Self-Paced Day (there are no slides)

There's no deck to talk to. Your leverage is entirely in how you **open the day** and how you **circulate**. Structure the ~4 days (Mon–Thu) so nobody sits stuck and nobody coasts.

### Open the day (first ~5 minutes, do this Monday and re-anchor daily)
Frame it, don't teach it. Something like: *"You've done Python twice. This isn't new — it's a tune-up so your hands remember it before we build real stuff this quarter. Work at your own pace, run every example cell, do every YOUR TURN. When you finish, you push it to GitHub and drop the link in Classroom. That pushed notebook is your grade."* Then make the finish line concrete: **write the four submission steps on the board and leave them up all week** (see below). Ambiguity about "how do I turn this in" wastes more of your day than any Python question.

### Demo one thing live up front (Monday, ~5–8 min)
Pick **one** exercise and do it on the projector so they see the rhythm of "read the prompt → write in the empty cell → run → check output." Best choice: **YOUR TURN #2** (tools dictionary, loop, total) — it exercises a dict, a `for` loop, an f-string, and an accumulator in ~8 lines, which is a representative slice of Part 1. Narrate the f-string and the `total = 0` before the loop. Then stop — resist doing more; the point is the *workflow*, not the answers.

Also demo the **GitHub push once**, live, end-to-end, because that's where the real friction is, not the Python. Show: repo → upload/commit the `.ipynb` → copy the file's URL → paste in Classroom. If you have a `git` workflow you prefer, show that; if not, GitHub's web "upload files" is the low-floor path.

### What to circulate for
Once they're working, you're a coach on the floor, not a lecturer. Move constantly. Glance at screens for these tells:
- Still on the **example** cells 20 minutes in → they're reading, not doing. Nudge them to the first YOUR TURN.
- Red error output sitting unread → "what's the last line of that error telling you?"
- A YOUR TURN cell still empty but they've "moved on" → the diagnostic value is in the writing; send them back.

### Board sketches to keep up all week
These replace the missing slides. Draw them once, leave them.

**1. List vs. dictionary (the Part 1 anchor):**
```
LIST  materials      DICTIONARY  material_prices
 [0] "drywall"        "drywall" -> 450
 [1] "paint"          "paint"   -> 200
 [2] "flooring"       "flooring"-> 1500
  ^ reach by NUMBER    ^ reach by NAME (key)
```
Say: *"Numbered egg carton vs. coat check. Position vs. label. If you're using `[0]` it's a list; if you're using `["paint"]` it's a dict."*

**2. print vs. return (the Part 2 anchor):**
```
print  -> shows it on screen, hands back NOTHING
return -> hands the value BACK so you can store/use it
```
*"A vending machine: return is what drops in the tray; print is just the beep."*

**3. The folder tree + path (the Part 3 anchor):**
```
getcwd() = "you are here"
project_files/          <-- makedirs builds this whole branch
  ├── blueprints/
  ├── invoices/
  └── photos/
relative "project_files"  = from where I am now
absolute "/Users/.../..." = from the very top
```

**4. File modes (the Part 4 anchor):**
```
'r' read the page      'w' FRESH page (erases!)      'a' add to the bottom
```

### The four submission steps (write these on the board)
```
1. Complete every YOUR TURN cell (#1–#12) and run all cells
2. Pick/create a GitHub repo (a "python" repo is fine)
3. Push / upload Python_Refresher_Workbook.ipynb
4. Paste the link to the file in Google Classroom
```

### Keeping fast and slow students moving
- **Fast finishers:** point them at the mini-challenges — **YOUR TURN #7** (`analyze_costs`) and **#12** (`process_materials_csv`) are the real stretch. Or have them clean up their repo README, or help a neighbor (peer-explaining is the best diagnostic there is).
- **Slower/stuck students:** it's self-paced — that's the point. Don't rush them; the notebook literally says "take your time." Make sure they've at least completed Part 1 and Part 2 (the core competencies) before worrying about Parts 3–4. Meet the floor first.
- **Multi-day pacing:** rough target — Mon: finish Part 1, Tue: Part 2, Wed: Part 3, Thu: Part 4 + push. Adjust to the room; the deadline is a working GitHub link in Classroom by end of Thu.

---

## Part 3 — Common Student Errors & the Question to Ask

Keep this next to you during lab. Lead with a **question**, not the fix — the notebook is a diagnostic, so you want them finding it.

| What you'll see | Root cause | Ask them, don't tell them |
|---|---|---|
| `IndexError: list index out of range` | Off-by-one; a 5-item list only has indexes 0–4 | "How many items, and what number does counting start at?" |
| `KeyError` on a dict, or `TypeError` indexing a list | List index vs. dict key mixed up (`materials["paint"]` / `prices[0]`) | "Is this a list or a dict? Do you reach it by number or by name?" |
| Total comes out wrong or is a giant string | `total = 0` not set before the loop, or reset inside it | "Where do you start the total at zero — before the loop or inside it?" |
| Function seems to "lose" its answer; `x = f()` is `None` | Used `print` inside the function instead of `return` | "Does your function *print* the answer or *return* it? Which one lets you store it?" |
| `SyntaxError` on an `if` line | Wrote `=` instead of `==` | "Are you setting a value or asking a question? Which operator asks?" |
| `IndentationError` / wrong branch runs | Indentation off under `if`/`for`/`def` | "What's indented under this line — is that what you meant to be *inside* it?" |
| Folder code crashes second run, or `FileExistsError` | `os.mkdir` on a folder that exists; no `exists` guard | "How can you check whether it's already there before you make it?" |
| Folder created in an unexpected place | Relative path assumed a different `getcwd()` | "Is that path relative or absolute? Where does 'relative' start from?" |
| Nested folders won't create | Used `os.mkdir` where a chain needs `os.makedirs` | "One folder or a chain of folders? Which function makes the whole chain?" |
| File has only one copy after running twice | `'w'` mode wipes the file each run | "What does `'w'` do to the file before it writes — add or erase?" |
| CSV math crashes: `float("Cost")` or string weirdness | Didn't `next(reader)` past the header, or didn't convert types | "What type is everything a CSV gives you? Did you skip the header first?" |
| File "won't close" / worry about closing | Not using `with open(...)` | "If you use `with open(...)`, who closes the file for you?" |

**Three "smart kid" questions you should be ready for:**
- *"Why do dict keys use `[ ]` too, just like list indexes?"* — Same bracket, different lookup: a list bracket takes a *position number*, a dict bracket takes a *key/name*. Python figures out which by what's inside the brackets and what the variable is. Same punctuation, two ideas.
- *"Why `os.path.join` instead of just adding the slash myself?"* — Because Windows uses `\` and Mac/Linux use `/`. Hard-coding a slash makes your code break on the other OS. `join` writes the correct separator for whatever machine runs it. It's the whole reason the function exists.
- *"If `with open` closes the file for me, when would I ever call `f.close()`?"* — Only if you open a file *without* `with`. `with` is the modern default precisely so you never forget. Being *allowed* to open without `with` isn't the same as it being a good idea.

---

## Part 4 — Fast Reference (glance before class)

**Part 1 — data & control flow**
```python
name = "Kitchen Reno"; sqft = 320; rate = 150.75; done = False   # str int float bool
print(f"Area: {sqft} sq ft, cost ${sqft*rate}")                  # f-string
items = ["drywall", "paint"]           # list  -> items[0]
prices = {"paint": 200}                # dict  -> prices["paint"]
for k, v in prices.items(): ...        # loop a dict (key, value)
total = 0
for p in prices.values(): total += p   # accumulator: set to 0 BEFORE the loop
if x <= a: ...
elif x <= b: ...
else: ...                              # first true branch wins; == not =
```

**Part 2 — functions**
```python
def calc(length, width, tax=0.08):     # defaults go last
    '''One-line docstring.'''
    return length * width * (1 + tax)   # return hands the value BACK (print does not)
area = calc(20, 15)                     # call and store
```

**Part 3 — os library**
```python
import os
os.getcwd(); os.listdir(path)
os.path.join(os.getcwd(), "sub")        # build paths the safe, cross-OS way
os.path.exists(p); os.path.isdir(p)
if not os.path.exists(p): os.mkdir(p)   # ONE folder, guarded
os.makedirs(nested)                     # whole NESTED chain
os.rename(old, new)
```

**Part 4 — files & CSV**
```python
with open("f.txt", 'w') as f: f.write("line\n")   # 'w' ERASES, 'a' appends, 'r' reads
with open("f.txt", 'r') as f: text = f.read()      # or f.readlines()
import csv
with open("d.csv", 'w', newline='') as f:
    csv.writer(f).writerow(['Item','Cost'])
with open("d.csv", 'r') as f:
    r = csv.reader(f); next(r)                      # skip header
    for row in r:
        item, cost = row
        cost = float(cost)                          # CSV values are STRINGS — convert!
```

**Board sketches to reuse all quarter:** list-vs-dict (egg carton / coat check) · print-vs-return (vending machine) · folder tree + relative/absolute path · file modes `r`/`w`/`a`.

**The four YOUR TURN "capstones" to watch (the diagnostic signal):** #3 (if/elif/else buckets) · #7 `analyze_costs` (function returning a dict) · #9 `safe_create_folder` (os + guard) · #12 `process_materials_csv` (read CSV → compute → write report → return). A kid who lands #7 and #12 is genuinely solid.

**Your pre-class checklist:** ☐ completed `Python_Refresher_Workbook.ipynb` myself, all 12 · ☐ pushed my copy to GitHub and the link opens · ☐ picked my live demo (YOUR TURN #2) · ☐ ran the GitHub-upload flow once so I can demo it · ☐ four submission steps + four board sketches on the board.

---
*Prep pack — format modeled on your own `JOIN_LiveCoding_TeacherNotes.md`, adapted for a self-paced notebook day (no slides). Source of truth is the single asset `Python_Refresher_Workbook.ipynb`; there is no separate solutions notebook, so your completed copy is the answer key.*
