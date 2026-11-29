# Lesson 5 Study Guide: Logic (AND, OR, NOT), bool, and Transistors

This guide explains how to combine conditions with AND, OR, and NOT, how to read and build truth tables, the `bool` type, how the order of `if / else if` matters, and how a transistor lets the Arduino control things that need more power than a pin can give.

## Contents

1. [The bool Type](#1-the-bool-type)
2. [Logical Operators: AND, OR, NOT](#2-logical-operators-and-or-not)
3. [Truth Tables](#3-truth-tables)
4. [Compound Conditions and Parentheses](#4-compound-conditions-and-parentheses)
5. [Order Matters in if / else if](#5-order-matters-in-if--else-if)
6. [Boolean Logic Is Everywhere](#6-boolean-logic-is-everywhere)
7. [Buzzers: Active and Passive](#7-buzzers-active-and-passive)
8. [Why Some Parts Need a Transistor](#8-why-some-parts-need-a-transistor)
9. [The NPN Transistor](#9-the-npn-transistor)
10. [Reading the Buzzer Circuit](#10-reading-the-buzzer-circuit)
11. [Sharing a Column: Button B and GND](#11-sharing-a-column-button-b-and-gnd)
12. [C++ Compared to Python](#12-c-compared-to-python)
13. [Words to Know](#13-words-to-know)
14. [Practice Questions](#14-practice-questions)
15. [ODE Competencies Covered](#15-ode-competencies-covered)

---

## 1. The bool Type

A **`bool`** (short for **Boolean**, named after the mathematician George Boole) holds only one of two values: **`true`** or **`false`**.

```cpp
bool doorOpen = false;
bool aPressed = (digitalRead(buttonA) == LOW);
```

In the second line, the part in parentheses is a **question**. The Arduino works out the answer (true or false) and stores it in `aPressed`.

**Why use bool?** It makes code read like English:

```cpp
if (aPressed && bPressed) {        // easy to read
if (digitalRead(2) == LOW && digitalRead(3) == LOW) {   // same thing, harder to read
```

**Behind the scenes:** `true` is stored as `1` and `false` as `0`. That's why `Serial.println(aPressed);` prints `1` or `0`.

---

## 2. Logical Operators: AND, OR, NOT

**Logical operators** combine true/false values into one true/false answer.

| Name | C++ | Result is true when... | Example |
|---|---|---|---|
| **AND** | `&&` | **both** sides are true | `aPressed && bPressed` |
| **OR** | `\|\|` | **at least one** side is true | `aPressed \|\| bPressed` |
| **NOT** | `!` | the value is **false** (it flips it) | `!aPressed` |

- `&&` is two ampersands (Shift + 7).
- `||` is two "pipe" characters. The pipe key is usually above Enter (Shift + \\).
- `!` goes **in front of** the thing it flips.

**Don't mix them up with single characters.** `&` and `|` (single) are different operators that work on the individual bits of a number. For true/false logic, always use **two**: `&&` and `||`.

---

## 3. Truth Tables

A **truth table** shows the result for **every possible combination** of inputs. With two inputs, there are 4 combinations.

### AND (`A && B`)

| A | B | A && B |
|---|---|---|
| false | false | **false** |
| false | true | **false** |
| true | false | **false** |
| true | true | **true** |

AND is true in **only one** row: when both are true.

### OR (`A || B`)

| A | B | A \|\| B |
|---|---|---|
| false | false | **false** |
| false | true | **true** |
| true | false | **true** |
| true | true | **true** |

OR is false in **only one** row: when both are false.

### NOT (`!A`)

| A | !A |
|---|---|
| false | **true** |
| true | **false** |

### XOR: exactly one (not both)

| A | B | XOR |
|---|---|---|
| false | false | false |
| false | true | **true** |
| true | false | **true** |
| true | true | false |

C++ doesn't have a special XOR operator for bools, but you can build it:

```cpp
if ((aPressed || bPressed) && !(aPressed && bPressed)) {   // "A or B, but not both"
```

Or, shorter: `if (aPressed != bPressed)`. (True when they're different.)

### How many rows?

Each input can be true or false, so the number of rows doubles with each input:

| Inputs | Rows |
|---|---|
| 1 | 2 |
| 2 | 4 |
| 3 | 8 |
| 4 | 16 |

That's **2 × 2 × 2...**, one 2 for each input. (You'll see this pattern again with binary numbers.)

---

## 4. Compound Conditions and Parentheses

A **compound condition** combines two or more questions:

```cpp
if (count > 5 && count < 10) {     // count is between 6 and 9
if (temp < 60 || doorOpen) {       // cold OR the door is open
```

### Use parentheses to be clear

Just like in math, things in **parentheses** are worked out **first**:

```cpp
if ((aPressed || bPressed) && !(aPressed && bPressed)) {
```

1. `(aPressed || bPressed)`: is at least one pressed?
2. `(aPressed && bPressed)`: are both pressed?
3. `!(...)`: flip step 2, so "not both."
4. `&&`: is step 1 true AND step 3 true?

C++ does have rules for which operator goes first (`!` first, then `&&`, then `||`), but **use parentheses anyway**. They make your intent clear to anyone reading the code, including you.

---

## 5. Order Matters in if / else if

In an `if / else if / else` chain, the Arduino checks conditions **top to bottom** and runs **only the first one that's true**.

```cpp
if (aPressed && bPressed) {        // checked first
  Serial.println("Both");
} else if (aPressed) {
  Serial.println("A only");
} else if (bPressed) {
  Serial.println("B only");
} else {
  Serial.println("Neither");
}
```

What if you put `aPressed` first?

```cpp
if (aPressed) {                    // WRONG ORDER
  Serial.println("A only");
} else if (aPressed && bPressed) { // this can never run!
  Serial.println("Both");
}
```

When both are pressed, `aPressed` is true, so the first block runs and the rest are skipped. "Both" never prints.

**Rule: put the most specific condition first.** "Both" is more specific than "A," so it goes first.

---

## 6. Boolean Logic Is Everywhere

| Device | Logic |
|---|---|
| Car won't start unless the brake is pressed | start **if** key turned **AND** brake pressed |
| Seatbelt chime | beep **if** car moving **AND NOT** seatbelt buckled |
| Two-key rule (bank vaults, safety systems) | open **if** key 1 **AND** key 2 |
| Doorbell with front and back buttons | ring **if** front **OR** back |
| Hallway light with two switches | on **if** switch 1 **XOR** switch 2 (flipping either switch changes it) |
| Search engines | `cats AND dogs`, `cats OR dogs`, `cats NOT dogs` |
| Computer chips | Built from billions of tiny AND, OR, and NOT circuits called **logic gates** |

---

## 7. Buzzers: Active and Passive

| | **Active buzzer** | **Passive buzzer** |
|---|---|---|
| Bottom | **Sealed** (black, smooth) | **Green circuit board** showing |
| How it works | Has a built-in circuit that makes the beep. Just give it power. | No built-in circuit. The Arduino has to switch it on and off very fast to make a sound. |
| Code | `digitalWrite(pin, HIGH)` / `LOW` | `tone(pin, frequency)` (a later lesson) |
| Sound | One pitch | Any pitch: can play notes and songs |
| Legs | Long leg (+), short leg (−) | Usually also marked + |

---

## 8. Why Some Parts Need a Transistor

From Lesson 1: **each Arduino pin can only give about 8 mA safely** on the Uno R4.

| Part | Current it needs (about) | Directly from a pin? |
|---|---|---|
| LED with a 1K resistor | 3 mA | Yes |
| Buzzer | Often 20 to 30 mA | **No**, use a transistor |
| Small motor or fan | 100 mA or more | **No**, use a transistor (and often a separate power supply) |

A transistor lets a **small** current control a **big** one. The Arduino pin only has to supply the small current.

---

## 9. The NPN Transistor

A **transistor** is an electronic switch with **three legs**. The kind we're using is an **NPN** transistor (the **S8050**).

![NPN transistor legs](diagrams/ard05_transistor.png)

| Leg | Name | Job | In our circuit |
|---|---|---|---|
| **E** | Emitter | Where current **leaves** | Goes to GND |
| **B** | Base | The **control** leg | From the Arduino pin, through a 1K resistor |
| **C** | Collector | Where the big current **comes in** | From the buzzer's short leg (−) |

**How it works:**

- **Base gets no current** (pin LOW) → transistor is **off** → no current from C to E → **buzzer is quiet**.
- **Base gets a small current** (pin HIGH) → transistor is **on** → current flows from C to E → **buzzer sounds**.

It's like a water faucet: a small twist of the handle (the base) controls a big flow of water (collector to emitter).

**Why the 1K resistor on the base?** Without it, too much current would flow from the pin into the base, which could damage the pin or the transistor. With 1K: about (5 − 0.7) ÷ 1000 ≈ **4 mA**. Safe.

**Holding it:** flat side facing you, legs down → **E, B, C** from left to right. (This is true for the S8050. Other transistors can be different, so always check.)

---

## 10. Reading the Buzzer Circuit

![Buzzer circuit with a transistor](diagrams/ard05_buzzer_schematic.png)

There are **two paths**:

1. **Control path (small current):** D4 → 1K resistor → transistor base → (inside the transistor) → emitter → GND.
2. **Power path (bigger current):** 5V → buzzer → transistor collector → (through the transistor, only when it's on) → emitter → GND.

The control path decides whether the power path is open or closed. **The buzzer's current comes from the 5V pin, not from D4.**

### On the breadboard

| Connection | Holes |
|---|---|
| 5V → top + rail | red wire |
| GND → top − rail | black wire |
| Emitter (E) → GND | transistor d9, black jumper a9 → top − rail |
| Base (B) ← pin D4 through 1K | transistor d10, resistor b6 → b10, wire D4 → a6 |
| Collector (C) → buzzer (−) | transistor d11, buzzer short leg b11 |
| Buzzer (+) → 5V | buzzer long leg in the top + rail |

---

## 11. Sharing a Column: Button B and GND

Button B didn't need its own GND wire. Bottom column 28 already has:

- the green LED's short leg (g28), and
- a black jumper from j28 to the − rail.

So **everything in bottom column 28 is connected to GND**, including Button B's leg in f28.

This is the key breadboard idea from Lesson 1: **parts in the same column are connected, whether you meant them to be or not.** It can save a wire (like here), or cause a bug if two parts share a column by accident.

---

## 12. C++ Compared to Python

| Idea | Python | C++ |
|---|---|---|
| True / false | `True`, `False` (capitalized) | `true`, `false` (lowercase) |
| Type | `bool` (automatic) | `bool` (you declare it) |
| AND | `and` | `&&` |
| OR | `or` | `\|\|` |
| NOT | `not` | `!` |
| Example | `if a_pressed and not b_pressed:` | `if (aPressed && !bPressed) {` |

---

## 13. Words to Know

| Word | Meaning |
|---|---|
| **bool / Boolean** | A type that holds only `true` or `false` |
| **true / false** | The two Boolean values. Stored as 1 and 0. |
| **Logical operator** | Combines true/false values: `&&`, `\|\|`, `!` |
| **AND (`&&`)** | True only if both sides are true |
| **OR (`\|\|`)** | True if at least one side is true |
| **NOT (`!`)** | Flips true to false and false to true |
| **XOR** | "Exclusive or": true if exactly one side is true |
| **Compound condition** | A condition made of two or more questions joined by `&&` or `\|\|` |
| **Truth table** | A table showing the result for every combination of inputs |
| **Logic gate** | A tiny circuit inside a chip that does AND, OR, or NOT |
| **Active buzzer** | Beeps by itself when powered. Sealed bottom. |
| **Passive buzzer** | Needs a fast on/off signal to make sound. Circuit board on the bottom. |
| **Transistor** | An electronic switch controlled by a small current |
| **NPN transistor** | The kind of transistor we use (S8050). Turns on when its base gets a small current from a HIGH pin. |
| **Emitter (E)** | The transistor leg where current leaves (to GND) |
| **Base (B)** | The transistor's control leg |
| **Collector (C)** | The transistor leg where the switched current comes in |

---

## 14. Practice Questions

1. What two values can a `bool` hold?
2. Fill in: `true && false` is ___. `true || false` is ___. `!true` is ___.
3. How many rows does a truth table with 3 inputs have?
4. When is `aPressed && !bPressed` true?
5. What's wrong with this code? (Hint: what happens when both buttons are pressed?)
   ```cpp
   if (aPressed) {
     Serial.println("A");
   } else if (aPressed && bPressed) {
     Serial.println("Both");
   }
   ```
6. Write a condition that's true when the temperature (`temp`) is above 80 **or** below 50.
7. How can you tell an active buzzer from a passive buzzer?
8. Why can't the Arduino pin power the buzzer directly?
9. Name the three legs of a transistor and say what each one connects to in our circuit.
10. Why is there a 1K resistor going into the transistor's base?
11. Where does the buzzer's current come from: D4 or the 5V pin?
12. Why doesn't Button B need its own GND wire?

<details>
<summary>Answers (try first!)</summary>

1. `true` or `false`.
2. `false`, `true`, `false`.
3. 2 × 2 × 2 = **8**.
4. When A is pressed and B is **not** pressed.
5. The "Both" block can never run. When both are pressed, `aPressed` is true, so the first block runs and the rest are skipped. Put `aPressed && bPressed` first.
6. `if (temp > 80 || temp < 50)`
7. Look at the bottom. Active: sealed and smooth. Passive: green circuit board showing.
8. It needs more current than the pin can safely give (about 8 mA on the R4).
9. **E**mitter → GND. **B**ase → from D4 through a 1K resistor. **C**ollector → buzzer's short leg (−).
10. To limit the current from the pin into the base (to about 4 mA), protecting the pin and the transistor.
11. The **5V pin**. D4 only supplies the small base current.
12. Bottom column 28 is already connected to GND through the green LED's black jumper, and one of Button B's legs is in that column.

</details>

---

## 15. ODE Competencies Covered

From the ODE **Programming (145060)** course outline:

| Code | Competency | How this lesson covers it |
|---|---|---|
| 5.3.1 | Explain Boolean logic | `bool`, true/false, AND/OR/NOT |
| 5.3.2 | Solve a truth table | Testing all 4 rows of the AND, OR, NOT tables |
| 5.3.3 | Write code that uses logical operators (and, or, not) | `&&`, `\|\|`, `!` |
| 5.3.4 | Write code that uses relational operators and compound conditions | `(aPressed \|\| bPressed) && !(aPressed && bPressed)` |
| 5.3.5 | Write code that uses conditional control structures | `if / else if / else`, and why order matters |
| 5.2.1 | Compare and contrast primitive data types | `bool` vs. `int` |
| 5.5.7 | Read inputs | Two buttons |
