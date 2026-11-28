# Lesson 1 Task: Build It, Test It, Explain It

Finish the [Lesson 1 Walkthrough](ard01_Walkthrough.md) before starting this task. Use the [Study Guide](ard01_StudyGuide.md) to help you answer the questions.

## What You Turn In

Put these files in a folder named **`ard01`** in your Arduino GitHub repository, then commit and push:

| File | What it is |
|---|---|
| `ard01_oneLED.fzz` | Your Fritzing file of the Lesson 1 circuit |
| `ard01_photo.jpg` | A photo of your real breadboard with the LED **lit up** |
| `ard01_myLayout.fzz` | Your Fritzing file for Part 4 (your own layout) |
| `ard01_answers.md` | Your answers to Parts 2, 3, and 4, written in Markdown |

---

## Part 1: Build It (Fritzing and Real)

1. Build the Lesson 1 circuit in Fritzing. Make sure **no wire or leg ends are red** (red means not connected). Save it as `ard01_oneLED.fzz`.
2. Build the same circuit on your real breadboard and get the LED to light up.
3. Take a clear photo from above, so the hole letters and numbers can be seen. Save it as `ard01_photo.jpg`.

---

## Part 2: Experiments

Copy this table into `ard01_answers.md`. For each experiment, **unplug the USB cable first**, make the change, and write your **prediction before you test it**. Then test it and fill in the result. Put the circuit back to normal after each one.

| # | Change | My prediction (LED on or off? why?) | What actually happened | Why it happened |
|---|---|---|---|---|
| 1 | Flip the LED (long leg in g11, short leg in g10) | | | |
| 2 | Move the black jumper from j11 to j12 | | | |
| 3 | Move the LED short leg to g12 **and** the black jumper to j12 | | | |
| 4 | Move the red jumper to the **top** + rail | | | |

It is OK if your prediction is wrong. Explain what you learned in the "why" column.

---

## Part 3: Questions

Answer in complete sentences in `ard01_answers.md`.

1. Write the path the electricity takes in this circuit, from 5V back to GND. Name every wire, part, column, and rail it goes through.
2. Your partner's LED will not light up. List three things you would check, in the order you would check them.
3. Why does the circuit need the resistor? What would happen without it? (Do **not** test this.)
4. Why is it dangerous to put a wire straight from the + rail to the − rail?
5. Explain how you can tell the LED's legs apart. Give **two** ways.

---

## Part 4: Your Own Layout

Build the same circuit (5V → resistor → LED → GND), but **put the parts in different columns of your choice**. For example, you could put the resistor from h20 to h25.

1. Build it in Fritzing first. Save it as `ard01_myLayout.fzz`.
2. Build it on your real breadboard and make sure the LED lights.
3. In `ard01_answers.md`, write a **build list** someone else could follow, like the one in the walkthrough:

   ```
   1. Red wire: 5V to the + rail
   2. Black wire: GND to the − rail
   3. Red jumper: + rail to ___
   4. Resistor: ___ to ___
   5. LED: long leg in ___, short leg in ___
   6. Black jumper: ___ to the − rail
   ```

4. Trade build lists with a classmate. Build their circuit from **only their list**. Did it work the first time? Write one sentence about what happened.

---

## Grading (out of 5)

| Part | What's checked |
|---|---|
| Part 1 | Fritzing file is correct and the photo shows the LED lit |
| Part 2 | All four experiments have a prediction, a result, and a reason |
| Part 3 | Questions answered in complete sentences |
| Part 4 | Your own layout works, with a build list someone else could follow |
