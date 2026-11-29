# Lesson 4 Walkthrough: Pushbutton

Until now, the Arduino has only **sent out** signals (to LEDs). In this lesson, it will **read** a signal coming **in**: whether a button is pressed. Then your code will make a **decision** based on it.

New ideas:

- **Digital input:** reading a pin with `digitalRead()`.
- **Pull-up resistors:** why a button needs one, and the one that's built into the Arduino.
- **if / else:** making a decision in code.

## Contents

- [What You Need](#what-you-need)
- [Part 1: How a Pushbutton Works](#part-1-how-a-pushbutton-works)
- [Part 2: Add the Button](#part-2-add-the-button)
- [Part 3: Read the Button](#part-3-read-the-button)
- [Part 4: Why INPUT_PULLUP?](#part-4-why-input_pullup)
- [Part 5: Make a Decision with if / else](#part-5-make-a-decision-with-if--else)
- [Part 6: Experiments](#part-6-experiments)
- [If Something Doesn't Work](#if-something-doesnt-work)
- [Completion Checklist](#completion-checklist)

---

## What You Need

| Part | How many |
|---|---|
| Your Lesson 3 traffic light | 1 |
| Pushbutton (small black square, 4 legs) | 1 |
| Jumper wires | 2 |

---

## Part 1: How a Pushbutton Works

Look closely at a pushbutton. It has **4 legs**, but it's really just a switch with **2 sides**.

![Inside a pushbutton](diagrams/ard04_button_inside.png)

- Inside, there are two metal strips. Each strip connects **two** legs, **all the time**.
- Pressing the button pushes the two strips together, so **all 4 legs** become connected.
- Let go, and the strips separate again.

**The easy rule:** use two legs on **diagonal (opposite) corners**. Diagonal legs are connected **only** when the button is pressed, no matter which way you turn the button.

---

## Part 2: Add the Button

![Lesson 4 build diagram](diagrams/ard04_build_diagram.png)

The button goes on the **left end** of the breadboard, **across the middle gap**, like a bridge.

### In Fritzing first

1. Open `ard03_trafficLight.fzz` and **Save As** `ard04_pushbutton.fzz`.
2. Search the Parts panel for **pushbutton** and drag one in. Place it across the middle gap with its legs in **e1, e3, f1, f3**.
3. Add a wire from **D2** to **b1** and a black jumper from **j3** to the − rail.
4. Check for red (unconnected) ends. Save.

### Then for real

**Unplug the USB cable.**

| Step | What to do |
|---|---|
| 1 | Push the button in across the middle gap, with legs in **e1, e3, f1, f3**. Press firmly. The legs are stiff, so line them up first. |
| 2 | Wire from pin **D2** to hole **b1** (top half, column 1). |
| 3 | Black jumper from hole **j3** (bottom half, column 3) to the **− rail**. |

Column 1 (top) and column 3 (bottom) are on **diagonal corners** of the button. When you press it, D2 gets connected to GND.

> **Notice:** the button doesn't need a resistor or a 5V wire. You'll see why in Part 4.

---

## Part 3: Read the Button

Make a new sketch named **`ard04_readButton`** and type this:

```cpp
// Lesson 4: Read a pushbutton and print what it reads
// Button: one corner connected to D2, the diagonal corner connected to GND.

const int buttonPin = 2;

void setup() {
  // INPUT_PULLUP: the pin will READ (input), and the Arduino turns on its built-in
  // pull-up resistor, so the pin reads HIGH when the button is NOT pressed.
  pinMode(buttonPin, INPUT_PULLUP);
  Serial.begin(9600);
}

void loop() {
  // digitalRead() is a function that GIVES BACK an answer: HIGH (1) or LOW (0).
  // We store that answer in a variable named buttonState.
  int buttonState = digitalRead(buttonPin);

  Serial.println(buttonState);   // 1 = not pressed, 0 = pressed
  delay(100);                    // slow down the printing a little
}
```

Upload it and open the Serial Monitor (9600 baud). You'll see a stream of numbers:

- **Not pressed:** `1` (HIGH)
- **Pressed:** `0` (LOW)

Press and release the button a few times and watch the numbers change.

### What's new

**`digitalRead(buttonPin)`** reads the pin and **gives back** (returns) an answer: `HIGH` (1) or `LOW` (0). In Lesson 2, `void` meant a function gives nothing back. `digitalRead()` is different: it **does** give back an answer, so we store it in a variable:

```
  int buttonState = digitalRead(buttonPin);
  │   │           │ │
  │   │           │ └── call digitalRead. It gives back HIGH (1) or LOW (0).
  │   │           └──── = stores that answer...
  │   └──────────────── ...in a new variable named buttonState
  └──────────────────── int: it holds a whole number (1 or 0)
```

**Wait, pressed is LOW?** Yes. That seems backward, but it's on purpose. Part 4 explains.

---

## Part 4: Why INPUT_PULLUP?

![How INPUT_PULLUP works](diagrams/ard04_pullup.png)

When the button is **pressed**, it connects D2 to GND, so D2 reads **LOW**. That part is simple.

But when the button is **not pressed**, D2 isn't connected to anything. A pin that isn't connected to anything is called **floating**. A floating pin picks up tiny electrical noise from the air, your hand, and nearby wires, so it reads HIGH and LOW **randomly**.

The fix is a **pull-up resistor**: a resistor that connects the pin to 5V. It gently "pulls" the pin up to HIGH when nothing else is connected.

- **Not pressed:** the resistor pulls D2 up to 5V, so it reads **HIGH**.
- **Pressed:** the button connects D2 straight to GND. GND wins, so it reads **LOW**.

The Arduino has a pull-up resistor **built into** every pin. `pinMode(buttonPin, INPUT_PULLUP)` turns it on. That's why your button only needs two wires: one to the pin and one to GND.

**So with INPUT_PULLUP: pressed = LOW, not pressed = HIGH.**

### See a floating pin for yourself

1. Change `INPUT_PULLUP` to just **`INPUT`** (no built-in pull-up). Upload.
2. Watch the Serial Monitor **without pressing the button**. You may see random 0s and 1s, especially if you touch or wave your hand near the D2 wire.
3. Change it back to **`INPUT_PULLUP`** and upload. Now it's a steady `1` until you press.

> Depending on the room and the wires, the floating pin may look steady for a while. Try touching the D2 wire's metal pin, or moving the wire around.

---

## Part 5: Make a Decision with if / else

Now let's make the red LED light up **only while the button is pressed**. Make a new sketch named **`ard04_buttonLED`**:

```cpp
// Lesson 4: Red LED is on only while the button is held down

const int buttonPin = 2;
const int redPin = 8;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);  // button: input, with the built-in pull-up resistor
  pinMode(redPin, OUTPUT);           // LED: output
  Serial.begin(9600);
}

void loop() {
  int buttonState = digitalRead(buttonPin);   // read the button: HIGH or LOW

  // if ( question ) { do this when the answer is YES } else { do this when the answer is NO }
  if (buttonState == LOW) {          // == asks "is it equal?"  LOW means pressed
    digitalWrite(redPin, HIGH);      // pressed: LED on
    Serial.println("Pressed");
  } else {
    digitalWrite(redPin, LOW);       // not pressed: LED off
    Serial.println("Not pressed");
  }

  delay(100);
}
```

Upload it. Hold the button: the red LED lights. Let go: it turns off.

### How if / else works

```
  if (buttonState == LOW) {      ← the QUESTION goes in the parentheses
    ...                          ← runs only if the answer is YES (true)
  } else {
    ...                          ← runs only if the answer is NO (false)
  }
```

```mermaid
flowchart TD
    A[Read the button] --> B{Is buttonState LOW?}
    B -- Yes --> C[Red LED on]
    B -- No --> D[Red LED off]
    C --> E[Back to the top of loop]
    D --> E
```

- The **question** (called the **condition**) goes inside `( )`.
- The code for "yes" goes inside the first `{ }`. The code for "no" goes inside the `{ }` after `else`.
- Only **one** of the two blocks runs each time.
- `else` is optional. If you leave it out, nothing happens when the answer is no.

### == vs. =

This is one of the most common mistakes in C++:

| | Meaning | Example |
|---|---|---|
| `=` | **Store** a value (Lesson 3) | `buttonState = LOW;` puts LOW into buttonState |
| `==` | **Ask** whether two things are equal | `buttonState == LOW` asks "is buttonState LOW?" |

**Inside an `if`, you almost always want `==`.**

---

## Part 6: Experiments

1. **Flip it:** change the code so the LED is **on** when the button is **not** pressed and **off** when it is pressed.
2. **Pick a color:** change the code so the **green** LED is on when the button is not pressed, and the **red** LED is on when it is pressed. (You'll need `greenPin`, its `pinMode`, and two `digitalWrite()` lines in each block.)
3. **The `=` bug:** in your `if`, change `==` to a single **`=`**: `if (buttonState = LOW)`. Upload. Press the button. What happens? The code **compiles**, but it doesn't work. A single `=` **stores** LOW in `buttonState` instead of asking a question. Change it back.
4. **Not equal:** change the condition to `if (buttonState != HIGH)`. `!=` means "is **not** equal to." Does it work the same? Why?
5. **Hold-to-go traffic light:** make the traffic light stay **red** until the button is pressed. While it's held, it shows **green**.

---

## If Something Doesn't Work

- **Always reads 1, even when pressed:** the button isn't connecting D2 to GND. Check that the wire is in **b1**, the black jumper is in **j3**, and the button is pushed all the way in across the gap. Try turning the button 90 degrees.
- **Always reads 0:** D2 is connected to GND all the time. The button may be in the wrong position, so D2 and GND share a column. Check that the wire and black jumper are in **different columns** (1 and 3).
- **Random 0s and 1s:** you used `INPUT` instead of `INPUT_PULLUP`.
- **LED never turns on but the Serial Monitor changes:** check the LED circuit with a Blink sketch on pin 8. Check `redPin` is 8.
- **Code compiles but the `if` never works:** check for `=` instead of `==`.

---

## Completion Checklist

- [ ] I can explain which pushbutton legs are connected, and why we use diagonal legs.
- [ ] I added the button in Fritzing (`ard04_pushbutton.fzz`) and for real.
- [ ] I saw the button readings (1 and 0) in the Serial Monitor.
- [ ] I tried `INPUT` and saw what a floating pin does.
- [ ] I made the LED light only while the button is held, using `if / else`.
- [ ] I can explain the difference between `=` and `==`.
- [ ] I did the experiments in Part 6.
- [ ] I finished the task in [`ard04_Task.md`](ard04_Task.md).
