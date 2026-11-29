# Lesson 3 Walkthrough: Traffic Light

In this lesson you'll build a traffic light with a red, a yellow, and a green LED. Along the way you'll learn two big programming ideas:

- **Variables:** names that store values, like `redPin` or `greenTime`.
- **The Serial Monitor:** a window where the Arduino can send messages to your computer.

## Contents

- [What You Need](#what-you-need)
- [Part 1: Build the Traffic Light](#part-1-build-the-traffic-light)
- [Part 2: Program It with Plain Numbers](#part-2-program-it-with-plain-numbers)
- [Part 3: Use Variables Instead](#part-3-use-variables-instead)
- [Part 4: Send Messages to the Serial Monitor](#part-4-send-messages-to-the-serial-monitor)
- [Part 5: A Variable That Changes](#part-5-a-variable-that-changes)
- [Part 6: Experiments](#part-6-experiments)
- [If Something Doesn't Work](#if-something-doesnt-work)
- [Completion Checklist](#completion-checklist)

---

## What You Need

| Part | How many |
|---|---|
| Your Lesson 2 circuit (the red LED on D8) | 1 |
| Yellow LED | 1 |
| Green LED | 1 |
| 1K resistors (blue: brown, black, black, brown, brown) | 2 more |
| Jumper wires | 4 more |

---

## Part 1: Build the Traffic Light

Your Lesson 2 circuit becomes the **red** light. You'll add a **yellow** light on pin **D9** and a **green** light on pin **D10**. Each one is a copy of the Lesson 2 circuit, on its own pin.

![Lesson 3 build diagram](diagrams/ard03_build_diagram.png)

### In Fritzing first

1. Open `ard02_blink.fzz` and **Save As** `ard03_trafficLight.fzz`.
2. Add the yellow and green circuits from the build diagram. In Fritzing, click an LED and change its **color** in the Inspector.
3. Check for red (unconnected) ends. Save.

### Then for real

**Unplug the USB cable.** Add the yellow and green circuits:

| Light | Pin wire | Resistor | LED long leg (+) | LED short leg (−) | Black jumper |
|---|---|---|---|---|---|
| Red (already built) | D8 → f5 | h5 → h10 | g10 | g11 | j11 → − rail |
| **Yellow** | D9 → f14 | h14 → h19 | g19 | g20 | j20 → − rail |
| **Green** | D10 → f22 | h22 → h27 | g27 | g28 | j28 → − rail |

The [schematic](diagrams/ard03_schematic.png) shows that these are three separate LED circuits that all share GND. This is a **parallel** circuit, like in the Lesson 1 task, except each branch gets power from its own pin.

---

## Part 2: Program It with Plain Numbers

Make a new sketch named **`ard03_trafficLight`** and type this. It uses only what you learned in Lesson 2:

```cpp
// Lesson 3: Traffic light (first version, plain numbers)

void setup() {
  pinMode(8, OUTPUT);    // red
  pinMode(9, OUTPUT);    // yellow
  pinMode(10, OUTPUT);   // green
}

void loop() {
  digitalWrite(10, HIGH);  // green on
  delay(3000);
  digitalWrite(10, LOW);   // green off

  digitalWrite(9, HIGH);   // yellow on
  delay(1000);
  digitalWrite(9, LOW);    // yellow off

  digitalWrite(8, HIGH);   // red on
  delay(3000);
  digitalWrite(8, LOW);    // red off
}
```

Upload it. The lights should go green (3 seconds), yellow (1 second), red (3 seconds), and repeat.

It works, but there's a problem. Read the code without the comments. **What does `digitalWrite(9, HIGH)` do?** You'd have to remember that 9 is yellow. And if you moved the yellow LED to a different pin, you'd have to find and change every `9` in the sketch. **Variables** fix both problems.

---

## Part 3: Use Variables Instead

A **variable** is a **name** that stores a **value**. Once you create a variable, you can use its name anywhere you would have typed the value.

Change your sketch to this:

```cpp
// Lesson 3: Traffic light using variables
// Red LED on D8, yellow LED on D9, green LED on D10.

// ----- Variables -----
// "const int" makes a whole-number variable that can NEVER change.
// Pin numbers never change, so we make them const.
const int redPin = 8;
const int yellowPin = 9;
const int greenPin = 10;

// "int" makes a whole-number variable.
// These are how long each light stays on, in milliseconds.
int greenTime = 3000;
int yellowTime = 1000;
int redTime = 3000;

void setup() {
  pinMode(redPin, OUTPUT);      // redPin holds 8, so this is the same as pinMode(8, OUTPUT)
  pinMode(yellowPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
}

void loop() {
  // GREEN
  digitalWrite(greenPin, HIGH);
  delay(greenTime);             // greenTime holds 3000, so this waits 3 seconds
  digitalWrite(greenPin, LOW);

  // YELLOW
  digitalWrite(yellowPin, HIGH);
  delay(yellowTime);
  digitalWrite(yellowPin, LOW);

  // RED
  digitalWrite(redPin, HIGH);
  delay(redTime);
  digitalWrite(redPin, LOW);
}
```

Upload it. It should work exactly the same as before. **The Arduino does the same thing. The code is just much easier to read and change.**

### Making a variable

Here's one line, taken apart:

```
  const int redPin = 8;
  │     │   │      │ │
  │     │   │      │ └── the semicolon ends the instruction
  │     │   │      └──── the value stored in it: 8
  │     │   └─────────── the variable's name: you make this up
  │     └─────────────── the type: int means a whole number (no decimals)
  └───────────────────── const means the value can never change
```

- **Type:** what kind of value it holds. `int` = a whole number like 8, 3000, or −5.
- **Name:** you choose it. Use a name that says what it's for. `redPin` is much better than `x`.
- **Value:** what's stored in it right now.
- **`const`** (short for **constant**): the value can never change while the sketch runs. Use it for things like pin numbers.

### Try it: change one number

Change `int greenTime = 3000;` to `int greenTime = 6000;` and upload. Green now lasts 6 seconds. You changed **one line**, and every place that uses `greenTime` got the new value.

---

## Part 4: Send Messages to the Serial Monitor

The **Serial Monitor** is a window in the Arduino IDE that shows messages sent from the Arduino. It's one of the most useful tools you have: you can make your sketch tell you what it's doing.

1. **Save As** a new sketch named **`ard03_trafficLightSerial`**.
2. Add these lines at the end of `setup()`:

```cpp
  Serial.begin(9600);                        // start the Serial Monitor connection (9600 = speed)
  Serial.println("Traffic light starting");  // send a message
```

3. In `loop()`, add a `Serial.println()` line before each color. For example:

```cpp
  // GREEN
  Serial.println("GREEN");      // send the word GREEN to the Serial Monitor
  digitalWrite(greenPin, HIGH);
```

Do the same for `"YELLOW"` and `"RED"`.

4. Upload it. Then open the Serial Monitor: click the **magnifying glass** icon in the top-right corner of the IDE (or **Tools > Serial Monitor**).
5. At the bottom-right of the Serial Monitor, make sure the speed is set to **9600 baud**.
6. You should see:

```
Traffic light starting
GREEN
YELLOW
RED
GREEN
...
```

Watch the board while the messages come in. The **TX** LED on the Arduino flickers each time a message is sent.

### What's new

| Code | What it is |
|---|---|
| `Serial.begin(9600);` | Starts the connection to the computer. `9600` is the speed (how many bits per second). It goes in `setup()`. The Serial Monitor must be set to the same speed. |
| `Serial.println("GREEN");` | Sends the text `GREEN`, then starts a new line. Text in a program goes inside **double quotes**. |
| `Serial.print("...");` | Sends text **without** starting a new line. The next message continues on the same line. |

---

## Part 5: A Variable That Changes

`const` variables never change. A regular variable **can** change while the sketch runs. Let's count how many times the light goes through all three colors.

1. Add this line near the top, with your other variables:

```cpp
int cycleCount = 0;    // counts how many cycles the traffic light has done. Starts at 0.
```

2. Add these lines at the **start** of `loop()`:

```cpp
  cycleCount = cycleCount + 1;    // take the old value, add 1, and store the result back in cycleCount
  Serial.print("Cycle number: "); // print the label (no new line)
  Serial.println(cycleCount);     // print the number stored in cycleCount, then a new line
```

3. Upload and open the Serial Monitor. You should see:

```
Traffic light starting
Cycle number: 1
GREEN
YELLOW
RED
Cycle number: 2
GREEN
...
```

### How `cycleCount = cycleCount + 1;` works

In C++, the `=` sign does **not** mean "equals" like in math. It means **"store the value on the right into the variable on the left."** So:

1. The Arduino looks at the right side: `cycleCount + 1`. If `cycleCount` is 0, that's `0 + 1` = **1**.
2. It stores **1** into `cycleCount`.
3. Next time through `loop()`, `cycleCount` is 1, so it stores 2. Then 3, and so on.

Notice the difference:

- `Serial.println("cycleCount");` prints the **word** cycleCount (it's in quotes, so it's just text).
- `Serial.println(cycleCount);` prints the **value** stored in the variable, like `3`.

> The finished sketch is in [`code/ard03_trafficLightSerial`](code/ard03_trafficLightSerial/ard03_trafficLightSerial.ino) if you get stuck.

---

## Part 6: Experiments

1. **Rush hour:** change `greenTime` to `8000`. Upload. One change, and it works everywhere.
2. **Change a const:** add this line at the start of `loop()`: `redPin = 9;` Click **Verify**. Read the error. It says something like **`assignment of read-only variable 'redPin'`**. That's `const` protecting you. Delete the line.
3. **Misspell a variable:** change one `greenPin` to `greenpin` (lowercase p). Verify. You'll get **`'greenpin' was not declared in this scope`**, the same kind of error as Lesson 2. Variable names are case-sensitive too. Fix it.
4. **Quotes or no quotes:** change `Serial.println(cycleCount);` to `Serial.println("cycleCount");`. Upload. What prints now? Why? Change it back.
5. **Print a variable with a label:** change the green message so it shows how long green lasts:

   ```cpp
   Serial.print("GREEN for ");    // text, no new line
   Serial.print(greenTime);       // the value of greenTime, no new line
   Serial.println(" ms");         // text, then a new line
   ```

   The Serial Monitor should show `GREEN for 3000 ms`. Do the same for yellow and red.

---

## If Something Doesn't Work

- **One LED doesn't light:** check that its pin wire matches its variable (yellow wire in D9, `yellowPin = 9`). Check the LED direction and its black jumper.
- **Serial Monitor shows nothing:** make sure `Serial.begin(9600);` is in `setup()`, and the Serial Monitor speed (bottom-right) is **9600 baud**.
- **Serial Monitor shows strange symbols:** the speed doesn't match. Set it to **9600 baud**.
- **Upload fails while the Serial Monitor is open:** close the Serial Monitor, upload, then open it again.
- **`was not declared in this scope`:** the variable name is spelled differently in two places, or you used it before the line that creates it.

---

## Completion Checklist

- [ ] I built the traffic light in Fritzing (`ard03_trafficLight.fzz`) and for real.
- [ ] I uploaded the plain-number version and the variable version, and they work the same.
- [ ] I can explain the parts of `const int redPin = 8;`.
- [ ] I used the Serial Monitor to show which light is on.
- [ ] I added `cycleCount` and saw it count up.
- [ ] I did the experiments in Part 6.
- [ ] I finished the task in [`ard03_Task.md`](ard03_Task.md).
