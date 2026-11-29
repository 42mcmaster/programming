# Lesson 6 Walkthrough: LED Chaser

In this lesson you'll build a row of **6 LEDs** and make a light "chase" back and forth across them. Doing that the way you know now would take a **lot** of repeated code. You'll learn two tools that make it short:

- **Arrays:** a list of values stored under one name.
- **for loops:** a way to repeat code a certain number of times.

## Contents

- [What You Need](#what-you-need)
- [Part 1: Build the LED Row](#part-1-build-the-led-row)
- [Part 2: The Long Way](#part-2-the-long-way)
- [Part 3: Arrays](#part-3-arrays)
- [Part 4: for Loops](#part-4-for-loops)
- [Part 5: Put Them Together](#part-5-put-them-together)
- [Part 6: Back and Forth](#part-6-back-and-forth)
- [Part 7: Experiments](#part-7-experiments)
- [If Something Doesn't Work](#if-something-doesnt-work)
- [Completion Checklist](#completion-checklist)

---

## What You Need

| Part | How many |
|---|---|
| LEDs (2 red, 2 yellow, 2 green, or any colors) | 6 |
| 1K resistors | 6 |
| Jumper wires | 7 |

**Take everything off your breadboard** for this lesson (save your Fritzing file from Lesson 5 first so you have a record).

---

## Part 1: Build the LED Row

This circuit uses a new, compact layout so 6 LEDs fit in a row.

![Lesson 6 build diagram](diagrams/ard06_build_diagram.png)

Two things are different from before:

1. **Each LED stands across the middle gap**, like the buttons did. The **long leg (+)** goes in row **e** (top half) and the **short leg (−)** goes in row **f** (bottom half), in the **same column number**. Bend the legs apart a little so they reach.
2. **The resistor is on the short-leg side**, going straight from row **j** into the **− rail**. The resistor's other end has to reach **over the + rail** into the **outer** rail (blue line). Make sure it doesn't go into the + rail.

Why is it OK to put the resistor after the LED? Look at the [schematic](diagrams/ard06_schematic.png). Each LED and its resistor are in **series**: one loop, one path. In a series loop, the current is the same everywhere, so **the order doesn't matter**. The resistor limits the current whether it comes before or after the LED.

### Build it

**Unplug the USB cable.**

| LED | Pin wire | LED long leg (+) | LED short leg (−) | Resistor |
|---|---|---|---|---|
| 1 | D2 → a3 | e3 | f3 | j3 → − rail |
| 2 | D3 → a8 | e8 | f8 | j8 → − rail |
| 3 | D4 → a13 | e13 | f13 | j13 → − rail |
| 4 | D5 → a16 | e16 | f16 | j16 → − rail |
| 5 | D6 → a21 | e21 | f21 | j21 → − rail |
| 6 | D7 → a26 | e26 | f26 | j26 → − rail |
| | **Black wire: GND → bottom − rail** | | | |

Build it in Fritzing first and save as **`ard06_ledChaser.fzz`**.

---

## Part 2: The Long Way

Here's a chaser written with only what you know so far. Make a new sketch named **`ard06_chaserLong`** and type it (or open it from the [`code`](code/) folder):

```cpp
// Lesson 6: LED chaser, the LONG way (no loops)
// LEDs on D2, D3, D4, D5, D6, D7

void setup() {
  pinMode(2, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(7, OUTPUT);
}

void loop() {
  digitalWrite(2, HIGH); delay(100); digitalWrite(2, LOW);
  digitalWrite(3, HIGH); delay(100); digitalWrite(3, LOW);
  digitalWrite(4, HIGH); delay(100); digitalWrite(4, LOW);
  digitalWrite(5, HIGH); delay(100); digitalWrite(5, LOW);
  digitalWrite(6, HIGH); delay(100); digitalWrite(6, LOW);
  digitalWrite(7, HIGH); delay(100); digitalWrite(7, LOW);
}
```

Upload it. A single light should run across the row and start over.

It works, and it's also a good way to **test your wiring**: each LED should light in order, left to right. Fix any that don't before moving on.

But look at the code. **The same lines repeat over and over**, with only the pin number changing. What if you had 20 LEDs? What if you wanted to change the speed? You'd have to change `100` in 6 places. There's a better way.

---

## Part 3: Arrays

An **array** is a **list** of values stored under **one name**.

```cpp
const int ledPins[] = {2, 3, 4, 5, 6, 7};
```

```
  const int ledPins[] = {2, 3, 4, 5, 6, 7};
  │     │   │      │    │
  │     │   │      │    └── the values, in curly braces, separated by commas
  │     │   │      └─────── [ ] means this is an array (a list)
  │     │   └────────────── the array's name
  │     └────────────────── every item in the list is an int
  └──────────────────────── const: the list never changes
```

### Getting one item out

Each item has a position number called its **index**. **Indexes start at 0, not 1.**

| Index | 0 | 1 | 2 | 3 | 4 | 5 |
|---|---|---|---|---|---|---|
| Value | 2 | 3 | 4 | 5 | 6 | 7 |

To get one item, write the array's name and the index in square brackets:

```cpp
ledPins[0]   // is 2  (the FIRST item)
ledPins[2]   // is 4
ledPins[5]   // is 7  (the LAST item: there are 6 items, numbered 0 to 5)
```

So `digitalWrite(ledPins[2], HIGH);` turns on pin 4.

> **Starting at 0** feels strange at first. Almost every programming language does it (Python too). Think of the index as "how many steps from the start": the first item is 0 steps away.

---

## Part 4: for Loops

A **for loop** repeats code a set number of times, and it keeps count for you.

```cpp
for (int i = 0; i < 6; i++) {
  // this code runs 6 times: with i = 0, 1, 2, 3, 4, 5
}
```

The part in parentheses has **three pieces**, separated by **semicolons**:

```
  for (int i = 0;   i < 6;   i++) {
       │            │        │
       │            │        └── 3. AFTER each time: add 1 to i  (i++ means i = i + 1)
       │            └─────────── 2. KEEP GOING while this is true: is i less than 6?
       └──────────────────────── 1. START: make a counter named i, starting at 0
```

Here's exactly what happens:

| Step | i | Is `i < 6`? | What happens |
|---|---|---|---|
| Start | 0 | yes | run the code with i = 0, then i++ |
| | 1 | yes | run the code with i = 1, then i++ |
| | 2 | yes | run the code with i = 2, then i++ |
| | 3 | yes | run the code with i = 3, then i++ |
| | 4 | yes | run the code with i = 4, then i++ |
| | 5 | yes | run the code with i = 5, then i++ |
| | 6 | **no** | **stop** and go on to the code after the loop |

The code inside runs **6 times**, with `i` being **0, 1, 2, 3, 4, 5**. Those are exactly the indexes of our array!

> **Why the name `i`?** It's a tradition, short for "index." You can name it anything, but `i` is what most programmers use for a simple loop counter.

---

## Part 5: Put Them Together

Make a new sketch named **`ard06_chaserLoop`**:

```cpp
// Lesson 6: LED chaser with an ARRAY and a FOR LOOP
// LEDs on D2, D3, D4, D5, D6, D7

// An array is a list of values stored under ONE name.
// ledPins[0] is 2, ledPins[1] is 3, ... ledPins[5] is 7.
const int ledPins[] = {2, 3, 4, 5, 6, 7};
const int numLeds = 6;          // how many items are in the array
int waitTime = 100;             // milliseconds each LED stays on

void setup() {
  // for (start; keep going while this is true; after each time) { repeat this }
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);  // i is 0, then 1, then 2 ... then 5
  }
  Serial.begin(9600);
}

void loop() {
  for (int i = 0; i < numLeds; i++) {
    Serial.print("i = ");
    Serial.print(i);
    Serial.print("   pin = ");
    Serial.println(ledPins[i]);

    digitalWrite(ledPins[i], HIGH);   // turn on LED number i
    delay(waitTime);
    digitalWrite(ledPins[i], LOW);    // turn it off
  }
}
```

Upload it and open the Serial Monitor. The LEDs do exactly the same thing as the long version, and you'll see:

```
i = 0   pin = 2
i = 1   pin = 3
i = 2   pin = 4
i = 3   pin = 5
i = 4   pin = 6
i = 5   pin = 7
i = 0   pin = 2
...
```

Compare the two versions:

| | Long way | Array + for loop |
|---|---|---|
| `pinMode` lines | 6 | 1 (inside a loop) |
| Lines to light the LEDs | 18 | 3 (inside a loop) |
| To change the speed | Change 6 numbers | Change `waitTime` once |
| To add a 7th LED on pin 8 | Add 4 more lines | Add `8` to the array, change `numLeds` to 7 |

---

## Part 6: Back and Forth

To make the light bounce back, add a second loop that counts **down**. Make a new sketch named **`ard06_backAndForth`**:

```cpp
// Lesson 6: LED chaser that goes back and forth

const int ledPins[] = {2, 3, 4, 5, 6, 7};
const int numLeds = 6;
int waitTime = 80;

void setup() {
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  // Forward: i counts UP from 0 to 5
  for (int i = 0; i < numLeds; i++) {
    digitalWrite(ledPins[i], HIGH);
    delay(waitTime);
    digitalWrite(ledPins[i], LOW);
  }

  // Backward: i counts DOWN from 4 to 1
  // (start at numLeds - 2 so the end LEDs don't light twice in a row)
  for (int i = numLeds - 2; i > 0; i--) {
    digitalWrite(ledPins[i], HIGH);
    delay(waitTime);
    digitalWrite(ledPins[i], LOW);
  }
}
```

- `i--` means **subtract 1** from i (i = i − 1).
- The backward loop starts at **4** (`numLeds - 2`) and goes while `i > 0`, so it lights indexes **4, 3, 2, 1**. Then the forward loop starts again at 0. That way, the LEDs at each end don't light twice in a row, and the bounce looks smooth.

---

## Part 7: Experiments

1. **Speed:** change `waitTime` to `30`, then `300`. One change controls the whole thing.
2. **Reverse:** make the chaser in `ard06_chaserLoop` go **right to left** instead. (Hint: count down, starting at `numLeds - 1`, while `i >= 0`.)
3. **Every other LED:** change `i++` to `i = i + 2`. Which LEDs light? Why?
4. **Reorder the array:** change the array to `{2, 4, 6, 3, 5, 7}`. Upload. You didn't change any wires, but the pattern changed. Why?
5. **Go past the end (safely):** in `ard06_chaserLoop`, temporarily change the Serial lines only. Add this line right after the `for` loop ends (inside `loop()`): `Serial.println(ledPins[6]);`. There is no item 6! Upload and look at the Serial Monitor. What prints? This is called reading **out of bounds**. C++ doesn't stop you. It just reads whatever happens to be in memory next. Remove the line when you're done.

> Reading or writing past the end of an array is a real, serious bug. Attackers use it to break into programs. It's called a **buffer overflow**. Always make sure your index stays between 0 and (number of items − 1).

---

## If Something Doesn't Work

- **One LED never lights:** test with `ard06_chaserLong`. Check the LED's direction (long leg in row **e**, the top half), that its wire goes to row **a** of the **same column**, and that its resistor goes into the **− rail**, not the + rail.
- **An LED stays on:** its resistor might be in the + rail. Or two LEDs share a column by mistake.
- **The LEDs light in the wrong order:** two pin wires are swapped. Either swap the wires, or swap the numbers in the array.
- **`expected ';' before ')'`** in a `for` line: the three parts need **semicolons** between them, not commas: `for (int i = 0; i < numLeds; i++)`.
- **The loop never ends, or does nothing:** check the condition. `i < numLeds` (not `i > numLeds`) when counting up. `i >= 0` or `i > 0` when counting down.

---

## Completion Checklist

- [ ] I built the 6-LED row in Fritzing (`ard06_ledChaser.fzz`) and for real.
- [ ] I can explain why the resistor can go on either side of the LED.
- [ ] I ran the long version and saw why it's a problem.
- [ ] I can explain what an array is and why the first index is 0.
- [ ] I can explain the three parts of a `for` loop.
- [ ] I ran `ard06_chaserLoop` and saw `i` and the pin numbers in the Serial Monitor.
- [ ] I ran `ard06_backAndForth`.
- [ ] I did the experiments in Part 7.
- [ ] I finished the task in [`ard06_Task.md`](ard06_Task.md).
