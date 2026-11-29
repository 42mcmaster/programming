# Lesson 5 Walkthrough: Two Buttons and a Buzzer

In this lesson you'll add a **second button** and a **buzzer**. You'll learn how to make decisions based on **more than one thing at a time**, using **AND**, **OR**, and **NOT**. You'll also use your first **transistor**, a part that lets a tiny signal from the Arduino switch on something that needs more power.

## Contents

- [What You Need](#what-you-need)
- [Part 1: Add the Second Button](#part-1-add-the-second-button)
- [Part 2: Read Both Buttons](#part-2-read-both-buttons)
- [Part 3: AND, OR, and NOT](#part-3-and-or-and-not)
- [Part 4: Add the Buzzer with a Transistor](#part-4-add-the-buzzer-with-a-transistor)
- [Part 5: Experiments](#part-5-experiments)
- [If Something Doesn't Work](#if-something-doesnt-work)
- [Completion Checklist](#completion-checklist)

---

## What You Need

| Part | How many |
|---|---|
| Your Lesson 4 circuit (traffic light + Button A) | 1 |
| Pushbutton | 1 more |
| **Active buzzer** (see Part 4) | 1 |
| **NPN transistor** (S8050, small black part with 3 legs) | 1 |
| 1K resistor | 1 more |
| Jumper wires | about 6 |

If you added a white walk LED for the Lesson 4 task, take it out. You'll need that space.

The whole build is shown here. You'll do it in two steps: the button in Part 1, then the buzzer in Part 4.

![Lesson 5 build diagram](diagrams/ard05_build_diagram.png)

---

## Part 1: Add the Second Button

**Button B** goes on the **right end** of the breadboard, across the middle gap.

**Unplug the USB cable**, then:

| Step | What to do |
|---|---|
| 1 | Push Button B in across the gap, with legs in **e28, e30, f28, f30**. |
| 2 | Wire from pin **D3** to hole **a30** (top half, column 30). |

**Wait, where's the GND wire?** Look at **column 28, bottom half**. The green LED's short leg and its black jumper are already there, and the black jumper goes to the − rail. So **bottom column 28 is already connected to GND**. Button B's bottom-left leg (f28) is in that column, so it's already connected to GND. The wire (a30) and GND (f28) are on **diagonal corners**, just like Button A.

> This is a good example of thinking in **columns**. A part is connected to whatever else is in its column, not just the wires you add for it.

Do the same in Fritzing: open `ard04_pushbutton.fzz`, **Save As** `ard05_twoButtonsBuzzer.fzz`, and add Button B and the D3 wire.

---

## Part 2: Read Both Buttons

Make a new sketch named **`ard05_twoButtons`**:

```cpp
// Lesson 5: Read two buttons and print both
// Button A: D2.  Button B: D3.  Both use INPUT_PULLUP, so pressed = LOW.

const int buttonA = 2;
const int buttonB = 3;

void setup() {
  pinMode(buttonA, INPUT_PULLUP);
  pinMode(buttonB, INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {
  int stateA = digitalRead(buttonA);
  int stateB = digitalRead(buttonB);

  Serial.print("A: ");
  Serial.print(stateA);       // 0 = pressed, 1 = not pressed
  Serial.print("   B: ");
  Serial.println(stateB);
  delay(100);
}
```

Upload it and open the Serial Monitor. Try pressing **A only**, **B only**, **both**, and **neither**. You should see:

```
A: 1   B: 1      ← neither
A: 0   B: 1      ← A only
A: 1   B: 0      ← B only
A: 0   B: 0      ← both
```

If B never changes, check the [troubleshooting list](#if-something-doesnt-work).

---

## Part 3: AND, OR, and NOT

Real devices often decide based on more than one thing:

- A car starts only if the key is turned **AND** your foot is on the brake.
- A doorbell rings if the front button **OR** the back button is pressed.
- A night light turns on if it's **NOT** bright outside.

These are **logical operators**. In C++:

| Word | C++ | True when... |
|---|---|---|
| AND | `&&` | **both** sides are true |
| OR | `\|\|` (two "pipe" keys, above Enter) | **either** side is true (or both) |
| NOT | `!` | the thing after it is **false** (it flips true and false) |

### A new type: bool

A **`bool`** variable holds only one of two values: **`true`** or **`false`**. It's perfect for yes/no things like "is the button pressed?"

```cpp
bool aPressed = (digitalRead(buttonA) == LOW);
```

```
  bool aPressed = (digitalRead(buttonA) == LOW);
  │    │        │ │                         │
  │    │        │ └── the question: "is button A LOW (pressed)?" Its answer is true or false.
  │    │        └──── = stores the answer...
  │    └───────────── ...in a variable named aPressed
  └────────────────── bool: it can only hold true or false
```

Now `aPressed` is `true` while A is held, and `false` when it isn't. This makes the logic much easier to read than `LOW` and `HIGH`.

### Try it on the LEDs

Make a new sketch named **`ard05_logicLights`**:

```cpp
// Lesson 5: AND, OR, and NOT shown on the traffic light LEDs
// Green = A AND B     Yellow = A OR B     Red = NOT A

const int buttonA = 2;
const int buttonB = 3;
const int redPin = 8;
const int yellowPin = 9;
const int greenPin = 10;

void setup() {
  pinMode(buttonA, INPUT_PULLUP);
  pinMode(buttonB, INPUT_PULLUP);
  pinMode(redPin, OUTPUT);
  pinMode(yellowPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
}

void loop() {
  // bool holds only true or false. Store "is it pressed?" for each button.
  bool aPressed = (digitalRead(buttonA) == LOW);
  bool bPressed = (digitalRead(buttonB) == LOW);

  // && means AND: true only if BOTH sides are true
  if (aPressed && bPressed) {
    digitalWrite(greenPin, HIGH);
  } else {
    digitalWrite(greenPin, LOW);
  }

  // || means OR: true if EITHER side is true (or both)
  if (aPressed || bPressed) {
    digitalWrite(yellowPin, HIGH);
  } else {
    digitalWrite(yellowPin, LOW);
  }

  // ! means NOT: flips true to false and false to true
  if (!aPressed) {
    digitalWrite(redPin, HIGH);
  } else {
    digitalWrite(redPin, LOW);
  }
}
```

### Test it: build the truth tables

A **truth table** lists every possible combination of inputs and what the output is for each one. Test every row and check that your LEDs match:

| A pressed? | B pressed? | **Green** (A AND B) | **Yellow** (A OR B) | **Red** (NOT A) |
|---|---|---|---|---|
| no | no | off | off | **on** |
| no | **yes** | off | **on** | **on** |
| **yes** | no | off | **on** | off |
| **yes** | **yes** | **on** | **on** | off |

Notice:

- **AND** is strict: green is on in only **one** row, when both are pressed.
- **OR** is easy to satisfy: yellow is on in **three** rows. It's only off when neither is pressed.
- **NOT** flips: red is on exactly when A is **not** pressed.

---

## Part 4: Add the Buzzer with a Transistor

### Which buzzer?

Your kit has **two** buzzers that look almost the same. Turn them over:

- **Active buzzer:** the bottom is **sealed** (black, smooth). It beeps by itself when it gets power. **Use this one.**
- **Passive buzzer:** you can see a **green circuit board** on the bottom. It needs a special signal to make sound. You'll use it in a later lesson.

The active buzzer has a **long leg (+)** and a **short leg (−)**, like an LED. It often has a **+** printed on top, and may have a sticker you can peel off.

### Why do we need a transistor?

A buzzer needs **more current** than an Arduino pin can safely give. Remember: each pin on the Uno R4 can only give about **8 mA**. A buzzer can need several times that.

A **transistor** solves this. It's an **electronic switch** that's controlled by a small current:

- A **tiny** current from the Arduino pin flows into the transistor's **base (B)**.
- That turns the transistor **on**, which lets a **bigger** current flow from its **collector (C)** to its **emitter (E)**.
- The buzzer's current comes from the **5V pin**, through the buzzer, through the transistor, to GND. It **doesn't** come from the Arduino pin.

![Buzzer circuit with a transistor](diagrams/ard05_buzzer_schematic.png)

The 1K resistor limits the current going into the base to a few mA, which is safe for the pin and the transistor.

### Which leg is which?

![NPN transistor legs](diagrams/ard05_transistor.png)

Hold the transistor with the **flat side facing you** and the legs pointing down. From left to right: **E** (emitter), **B** (base), **C** (collector). Read the tiny print on the flat side to make sure it says **S8050** (an NPN transistor). If your kit has other transistors, like an **S8550**, they look the same but work differently. Don't use them here.

### Build it

**Unplug the USB cable.** This part goes in the **top half** of the breadboard, so the top rails need power first.

| Step | What to do |
|---|---|
| 1 | **Red wire:** Arduino **5V** to the **top + rail**. |
| 2 | **Black wire:** another Arduino **GND** pin to the **top − rail**. |
| 3 | **Transistor:** flat side facing you. **E in d9, B in d10, C in d11**. |
| 4 | **Black jumper:** **a9** to the **top − rail**. (Emitter to GND.) |
| 5 | **1K resistor:** **b6** to **b10**. (Into the base column.) |
| 6 | **Wire:** pin **D4** to **a6**. |
| 7 | **Active buzzer:** **short leg (−) in b11** (the collector column). **Long leg (+) in the top + rail.** |

Trace the path: **5V → top + rail → buzzer → column 11 → transistor (C to E) → column 9 → top − rail → GND.** And the control path: **D4 → column 6 → resistor → column 10 → transistor base.**

Add it in Fritzing too. Search the Parts panel for **NPN transistor** and **buzzer**.

### Test it

Make a new sketch named **`ard05_buzzerTest`**:

```cpp
// Lesson 5: Beep the buzzer through the transistor
// D4 -> 1K resistor -> transistor base. When D4 is HIGH, the transistor turns on and the buzzer sounds.

const int buzzerPin = 4;

void setup() {
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  digitalWrite(buzzerPin, HIGH);  // transistor ON: buzzer sounds
  delay(200);
  digitalWrite(buzzerPin, LOW);   // transistor OFF: buzzer quiet
  delay(800);
}
```

You should hear a short beep once a second. (If it's too annoying, unplug the USB cable while you work on the next sketch!)

> Notice the code is exactly like Blink. To the Arduino, the transistor is just something on a pin that turns on with `HIGH` and off with `LOW`.

### Put it together: beep only when both buttons are pressed

Open `ard05_logicLights` and **Save As** `ard05_logicBuzzer`. Add `const int buzzerPin = 4;` at the top and `pinMode(buzzerPin, OUTPUT);` in `setup()`. Then add `digitalWrite(buzzerPin, ...)` lines to the **AND** block, so the buzzer sounds only while **both** buttons are held.

---

## Part 5: Experiments

1. **NOT B:** add a line so the red LED shows **NOT B** instead of NOT A.
2. **AND with NOT:** make the green LED light only when **A is pressed AND B is NOT pressed**: `if (aPressed && !bPressed)`. Test all 4 rows. Which row is it on?
3. **Exactly one:** make the yellow LED light when **exactly one** button is pressed, but not both. One way: `if ((aPressed || bPressed) && !(aPressed && bPressed))`. Use the parentheses just like in math: the inside gets figured out first. (This is called **XOR**, "exclusive or.")
4. **Print a bool:** add `Serial.begin(9600);` to setup and `Serial.println(aPressed);` in loop. What does the Serial Monitor show for `true` and `false`?
5. **Backward buzzer:** what happens if the buzzer is in backward? Try it (it won't break). Then put it back.

---

## If Something Doesn't Work

### Button B

- **B always reads 1:** check the D3 wire is in **a30** (top) and the button is pushed fully in, with legs in columns **28 and 30**. Check the green LED's black jumper (j28 to − rail) is still there. That's Button B's GND connection.
- **B always reads 0:** the button may be turned so a30 is on the always-connected strip with f28. Turn the button 90 degrees and reseat it.

### Buzzer

- **No sound:**
  - Is it the **active** buzzer (sealed bottom)?
  - Is the **long leg** in the top + rail?
  - Are the **top rails powered**? (5V to top +, GND to top −)
  - Is the transistor's **flat side facing you**, with E/B/C in d9/d10/d11?
  - Is it the **S8050**, not the S8550?
  - Test the buzzer by itself: put its long leg in the top + rail and its short leg in the top − rail. It should beep continuously. (Then put it back.)
- **Buzzer beeps all the time, even when D4 is LOW:** the transistor may be in backward, or the buzzer's short leg is in the − rail instead of column 11.
- **Very quiet buzzer:** check that the resistor goes into the **base** column (10), not the emitter or collector.

---

## Completion Checklist

- [ ] I added Button B and can explain why it doesn't need its own GND wire.
- [ ] I read both buttons in the Serial Monitor.
- [ ] I used `bool`, `&&`, `||`, and `!` and tested all 4 rows of the truth table.
- [ ] I can tell the active buzzer from the passive buzzer.
- [ ] I can explain why the buzzer needs a transistor, and which transistor leg is E, B, and C.
- [ ] The buzzer beeps with `ard05_buzzerTest`, and only when both buttons are pressed in `ard05_logicBuzzer`.
- [ ] I updated my Fritzing file (`ard05_twoButtonsBuzzer.fzz`).
- [ ] I did the experiments in Part 5.
- [ ] I finished the task in [`ard05_Task.md`](ard05_Task.md).
