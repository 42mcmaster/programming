# Lesson 4 Study Guide: Buttons, Digital Input, and if / else

This guide explains how a pushbutton works, how the Arduino reads a pin, why buttons need pull-up resistors, and how to make decisions in code with `if` and `else`.

## Contents

1. [Inputs and Outputs](#1-inputs-and-outputs)
2. [The Pushbutton](#2-the-pushbutton)
3. [Reading a Pin: digitalRead()](#3-reading-a-pin-digitalread)
4. [Functions That Give Back an Answer](#4-functions-that-give-back-an-answer)
5. [Floating Pins and Pull-Up Resistors](#5-floating-pins-and-pull-up-resistors)
6. [Making Decisions: if](#6-making-decisions-if)
7. [if / else](#7-if--else)
8. [if / else if / else](#8-if--else-if--else)
9. [Comparison Operators](#9-comparison-operators)
10. [= vs. ==](#10--vs-)
11. [Drawing a Decision: Flowcharts](#11-drawing-a-decision-flowcharts)
12. [Button Bounce](#12-button-bounce)
13. [C++ Compared to Python](#13-c-compared-to-python)
14. [Words to Know](#14-words-to-know)
15. [Practice Questions](#15-practice-questions)
16. [ODE Competencies Covered](#16-ode-competencies-covered)

---

## 1. Inputs and Outputs

| | **Output** | **Input** |
|---|---|---|
| Direction | The Arduino **sends** a signal out | The Arduino **reads** a signal coming in |
| Examples | LEDs, buzzers, motors | Buttons, switches, sensors |
| Set up with | `pinMode(pin, OUTPUT)` | `pinMode(pin, INPUT)` or `pinMode(pin, INPUT_PULLUP)` |
| Used with | `digitalWrite(pin, HIGH or LOW)` | `digitalRead(pin)` |

Almost every program follows the same pattern: **read inputs → decide → control outputs**. A thermostat reads the temperature, decides whether it's too cold, and turns the heat on or off. Your button sketch reads the button, decides whether it's pressed, and turns the LED on or off.

---

## 2. The Pushbutton

A pushbutton (also called a **tactile switch** or **momentary switch**) is connected only while you hold it down. **Momentary** means it springs back when you let go.

![Inside a pushbutton](diagrams/ard04_button_inside.png)

- It has 4 legs, but only **2 sides**.
- Each side is a metal strip that connects **2 legs all the time**.
- Pressing the button connects the two strips, so all 4 legs are connected.

### Putting it on a breadboard

- Put the button **across the middle gap**. Each pair of legs ends up in a different column.
- **Use two legs on diagonal corners.** They're connected only when pressed, no matter which way the button is turned.
- In our circuit: **D2** connects to one corner (column 1, top half) and **GND** connects to the diagonal corner (column 3, bottom half).

---

## 3. Reading a Pin: digitalRead()

```cpp
digitalRead(pin)
```

`digitalRead()` checks the voltage on a pin and gives back:

| Voltage on the pin | digitalRead gives back | Same as |
|---|---|---|
| Close to 5V | `HIGH` | `1` |
| Close to 0V (GND) | `LOW` | `0` |

The pin must be set up as an input first, in `setup()`:

```cpp
pinMode(buttonPin, INPUT_PULLUP);
```

---

## 4. Functions That Give Back an Answer

In Lesson 2, you learned that `void` means a function **doesn't** give anything back. `digitalWrite()` and `delay()` just **do** something.

`digitalRead()` is different. It **returns** (gives back) an answer. You usually store the answer in a variable:

```cpp
int buttonState = digitalRead(buttonPin);
```

The Arduino does the right side first (reads the pin and gets HIGH or LOW), then stores that answer in `buttonState`.

You can also use the answer directly, without a variable:

```cpp
if (digitalRead(buttonPin) == LOW) {
  ...
}
```

Both ways work. Storing it in a variable makes the code easier to read and lets you print it.

---

## 5. Floating Pins and Pull-Up Resistors

### The problem: floating pins

When a button is **not pressed**, the pin it's connected to isn't connected to **anything**. A pin like that is **floating**. It's like an antenna: it picks up tiny electrical noise from your hand, nearby wires, and the air, so `digitalRead()` gives back HIGH and LOW **at random**.

A program can't make good decisions from random readings.

### The fix: a pull-up resistor

A **pull-up resistor** connects the pin to **5V** through a resistor. When nothing else is connected, the resistor "pulls" the pin up to HIGH, so it reads a steady HIGH.

![How INPUT_PULLUP works](diagrams/ard04_pullup.png)

| Button | What's connected to D2 | D2 reads |
|---|---|---|
| **Not pressed** | Only the pull-up resistor (to 5V) | **HIGH** (1) |
| **Pressed** | GND, through the button. GND is a direct connection, and the resistor is weak, so GND wins. | **LOW** (0) |

**Why a resistor and not just a wire to 5V?** If D2 were wired straight to 5V, then pressing the button would connect 5V straight to GND: a **short circuit**. The resistor limits the current to a tiny amount, so pressing the button is safe.

### The built-in pull-up: INPUT_PULLUP

Every pin on the Arduino has a pull-up resistor built in. `INPUT_PULLUP` turns it on:

```cpp
pinMode(buttonPin, INPUT_PULLUP);
```

So the button only needs two connections: the pin and GND. No extra resistor.

### Pressed = LOW

With `INPUT_PULLUP`, the logic is **upside down** from what you might expect:

| Button | Reading |
|---|---|
| Pressed | `LOW` |
| Not pressed | `HIGH` |

So in code, "is the button pressed?" is written as `if (buttonState == LOW)`. This is called **active low**: the button is "active" (pressed) when the pin is LOW.

---

## 6. Making Decisions: if

An **if statement** runs some code **only when a condition is true**.

```cpp
if (buttonState == LOW) {
  digitalWrite(redPin, HIGH);
}
```

| Piece | Meaning |
|---|---|
| `if` | Starts the decision |
| `( buttonState == LOW )` | The **condition**: a question with a yes/no answer. It goes in **parentheses**. |
| `{ ... }` | The code that runs **only if the answer is yes** (true) |

There's **no semicolon** after `if (...)` or after the `}`.

---

## 7. if / else

Add `else` to say what to do when the answer is **no**:

```cpp
if (buttonState == LOW) {
  digitalWrite(redPin, HIGH);    // runs when the condition is TRUE
} else {
  digitalWrite(redPin, LOW);     // runs when the condition is FALSE
}
```

**Exactly one** of the two blocks runs, never both, never neither.

---

## 8. if / else if / else

To check several questions in order, use `else if`:

```cpp
if (count == 1) {
  Serial.println("one");
} else if (count == 2) {
  Serial.println("two");
} else {
  Serial.println("something else");
}
```

The Arduino checks each condition **from top to bottom** and runs the block for the **first** one that's true. Then it skips the rest. If none are true, it runs the `else` block (if there is one).

---

## 9. Comparison Operators

These go inside the condition. Each one asks a question and gives back **true** or **false**.

| Operator | Question it asks | Example | True when |
|---|---|---|---|
| `==` | Is it equal to? | `buttonState == LOW` | buttonState is LOW |
| `!=` | Is it **not** equal to? | `buttonState != LOW` | buttonState is anything except LOW |
| `<` | Is it less than? | `count < 10` | count is 9 or less |
| `>` | Is it greater than? | `count > 10` | count is 11 or more |
| `<=` | Is it less than or equal to? | `count <= 10` | count is 10 or less |
| `>=` | Is it greater than or equal to? | `count >= 10` | count is 10 or more |

These are also called **relational operators**.

---

## 10. = vs. ==

This is one of the most common bugs in C and C++.

| | Name | Meaning |
|---|---|---|
| `=` | Assignment | **Store** the value on the right into the variable on the left |
| `==` | Equality | **Ask** whether the two sides are equal |

```cpp
if (buttonState == LOW) {   // CORRECT: asks "is buttonState LOW?"
if (buttonState = LOW) {    // BUG: stores LOW into buttonState
```

The bug is sneaky because **it compiles**. The compiler might show a warning, but the sketch still uploads. It just doesn't work right: it stores LOW (which is 0) in `buttonState`, and in C++, 0 counts as **false**, so the `if` block **never** runs.

**Tip:** when an `if` never seems to work, check for a single `=`.

---

## 11. Drawing a Decision: Flowcharts

A **flowchart** is a drawing that shows the steps of a program. Programmers use them to plan before writing code.

| Shape | Meaning |
|---|---|
| Rectangle | A step (do something) |
| **Diamond** | A **decision** (a yes/no question). It has two arrows coming out: yes and no. |
| Arrow | What happens next |

Here's the button sketch as a flowchart:

```mermaid
flowchart TD
    A[Start of loop] --> B[Read the button]
    B --> C{Is buttonState LOW?}
    C -- Yes --> D[Red LED on]
    C -- No --> E[Red LED off]
    D --> F[Wait 100 ms]
    E --> F
    F --> A
```

Every `if` in your code is a diamond in the flowchart.

---

## 12. Button Bounce

When a button's metal strips touch, they actually **bounce** against each other a few times in a few thousandths of a second. To the Arduino, which is very fast, one press can look like several quick presses.

For the sketches in this lesson, bounce doesn't matter. The LED just flickers on a little faster than you can see. It matters when you **count** presses. You'll handle that in a later lesson.

---

## 13. C++ Compared to Python

| Idea | Python | C++ (Arduino) |
|---|---|---|
| if | `if x == 0:` | `if (x == 0) {` |
| Condition | No parentheses needed | **Parentheses required** |
| Block | Indented lines after the `:` | Lines inside `{ }` |
| else if | `elif x == 1:` | `} else if (x == 1) {` |
| else | `else:` | `} else {` |
| Not equal | `!=` | `!=` |

```python
# Python
if button_state == 0:
    print("Pressed")
else:
    print("Not pressed")
```

```cpp
// C++
if (buttonState == LOW) {
  Serial.println("Pressed");
} else {
  Serial.println("Not pressed");
}
```

---

## 14. Words to Know

| Word | Meaning |
|---|---|
| **Input** | A signal coming **into** the Arduino, like a button |
| **Output** | A signal going **out** of the Arduino, like an LED |
| **digitalRead()** | Reads a pin and gives back HIGH (1) or LOW (0) |
| **Return** | Give back an answer from a function |
| **Pushbutton** | A switch that's connected only while pressed (momentary) |
| **Floating** | A pin that isn't connected to anything. It reads randomly. |
| **Pull-up resistor** | A resistor between a pin and 5V that makes the pin read HIGH when nothing else is connected |
| **INPUT_PULLUP** | pinMode setting that turns on the Arduino's built-in pull-up resistor |
| **Active low** | "On" or "pressed" means LOW. Buttons with INPUT_PULLUP are active low. |
| **if statement** | Runs code only when a condition is true |
| **else** | Runs code when the if condition is false |
| **else if** | Checks another condition when the one before it was false |
| **Condition** | A yes/no question inside `if ( )` |
| **true / false** | The two possible answers to a condition |
| **Comparison (relational) operator** | `==`, `!=`, `<`, `>`, `<=`, `>=` |
| **Flowchart** | A drawing of a program's steps. Diamonds are decisions. |
| **Button bounce** | The quick on/off flickering when a button's contacts first touch |

---

## 15. Practice Questions

1. What's the difference between an input and an output? Give an example of each.
2. A pushbutton has 4 legs. Which two should you use, and why?
3. What does `digitalRead()` give back?
4. What is a floating pin? Why is it a problem?
5. With `INPUT_PULLUP`, what does `digitalRead()` give back when the button is pressed? When it's not pressed?
6. Why does a pull-up use a resistor instead of a plain wire to 5V?
7. What's the difference between `=` and `==`?
8. What's wrong with this code?
   ```cpp
   if (buttonState = LOW) {
     digitalWrite(redPin, HIGH);
   }
   ```
9. `count` is 7. Which are true? `count == 7`, `count != 7`, `count < 10`, `count >= 8`
10. What does this print if `count` is 2?
    ```cpp
    if (count == 1) {
      Serial.println("A");
    } else if (count == 2) {
      Serial.println("B");
    } else {
      Serial.println("C");
    }
    ```
11. In a flowchart, what shape shows a decision?
12. Write an `if / else` that turns on `greenPin` when the button is **not** pressed and turns it off when it **is** pressed. (Assume `buttonState` already has the reading.)

<details>
<summary>Answers (try first!)</summary>

1. An input brings a signal **into** the Arduino (a button). An output sends a signal **out** (an LED).
2. Two legs on **diagonal** corners. They're connected only when pressed, no matter which way the button is turned.
3. `HIGH` (1) or `LOW` (0).
4. A pin not connected to anything. It reads HIGH and LOW randomly, so the program can't trust it.
5. Pressed: **LOW**. Not pressed: **HIGH**.
6. With a plain wire, pressing the button would connect 5V straight to GND, a short circuit. The resistor keeps the current tiny.
7. `=` stores a value. `==` asks whether two things are equal.
8. It uses `=` instead of `==`. It stores LOW in `buttonState` instead of checking it, so the `if` never runs.
9. `count == 7` and `count < 10` are true. The other two are false.
10. `B`
11. A **diamond**.
12.
    ```cpp
    if (buttonState == HIGH) {
      digitalWrite(greenPin, HIGH);
    } else {
      digitalWrite(greenPin, LOW);
    }
    ```

</details>

---

## 16. ODE Competencies Covered

From the ODE **Programming (145060)** course outline:

| Code | Competency | How this lesson covers it |
|---|---|---|
| 5.3.4 | Write code that uses relational operators and compound conditions | `==`, `!=`, `<`, `>` in conditions |
| 5.3.5 | Write code that uses conditional control structures (if, if-then-else) | `if`, `if / else`, `else if` |
| 5.5.7 | Read inputs (e.g., user input, sensors) | Reading a pushbutton with `digitalRead()` |
| 5.1.3 | Model the solution using graphic tools (flowcharts) | Flowcharts of the button sketch |
| 5.4.7 | Debug logic errors | The `=` vs. `==` bug |
| 5.1.4 | Describe event-driven programming | Code that responds to a button press |
