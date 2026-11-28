# Lesson 1 Task: Build Circuits from a Schematic

In the walkthrough, you followed a breadboard picture. In this task, you only get a **schematic** (circuit diagram). **You** decide where everything goes on the breadboard.

Before you start, read these two parts of the [Study Guide](ard01_StudyGuide.md):

- [Section 9: Going from a schematic to a breadboard](ard01_StudyGuide.md#going-from-a-schematic-to-a-breadboard)
- [Section 10: Series and Parallel Circuits](ard01_StudyGuide.md#10-series-and-parallel-circuits)

## Contents

- [Rules for Both Builds](#rules-for-both-builds)
- [Build 1: Two LEDs in Series](#build-1-two-leds-in-series)
- [Build 2: Three LEDs in Parallel](#build-2-three-leds-in-parallel)
- [Bonus: Three LEDs in Series](#bonus-three-leds-in-series)
- [What You Turn In](#what-you-turn-in)
- [If You Get Stuck](#if-you-get-stuck)

---

## Rules for Both Builds

1. **Fritzing first, then real.** Build each circuit in Fritzing and save it. Then build it on your real breadboard.
2. In Fritzing, use the **Arduino UNO R4 WiFi** part, **1kΩ** resistors, and the **red LED from the SIM section**.
3. On the real breadboard, use **1K resistors** (blue, brown-black-black-brown-brown) for every LED.
4. **USB cable unplugged** while you build. Check your work before you plug in.
5. **Show Mr. McMaster** each working circuit before you take it apart.

---

## Build 1: Two LEDs in Series

![Two LEDs in series schematic](diagrams/ard01_task_series_schematic.png)

**Parts:** 1 resistor (1K), 2 LEDs, jumper wires

### In Fritzing

1. Start a new sketch. Add the Arduino and connect **5V** to the + rail and **GND** to the − rail, like in Lesson 1.
2. Build the circuit from the schematic. You decide which columns to use.
3. Check that no wire or leg ends are **red** (red means not connected).
4. Click the **Schematic** tab. Fritzing's drawing should show the same connections as the schematic above: 5V → resistor → LED 1 → LED 2 → GND. (It will look messy. Check the connections, not the looks.)
5. Save as **`ard01_series.fzz`**.

### For real

1. **Keep your Lesson 1 circuit on the breadboard.** Build the series circuit on the **other end** of the breadboard (columns 15 to 30). Both circuits can use the same rails.
2. Plug in the USB cable.
3. **Compare:** look at the single LED from Lesson 1 and the two LEDs in series. Which is brighter? Are the two series LEDs the same brightness as each other?

### Show Mr. McMaster

Show Mr. McMaster both circuits lit up side by side, and tell him which is brighter and why.

---

## Build 2: Three LEDs in Parallel

![Three LEDs in parallel schematic](diagrams/ard01_task_parallel_schematic.png)

**Parts:** 3 resistors (1K), 3 LEDs, jumper wires

### In Fritzing

1. Start a new sketch. Add the Arduino and connect **5V** to the + rail and **GND** to the − rail.
2. Build the circuit from the schematic. Every LED gets its **own** resistor.
3. Check that no wire or leg ends are **red**.
4. Check the **Schematic** tab. You should see three separate branches, each going from 5V through a resistor and an LED to GND.
5. Save as **`ard01_parallel.fzz`**.

### For real

1. **Unplug the USB cable.** Take apart Build 1 and your Lesson 1 circuit. Leave the 5V and GND wires on the rails.
2. Build the parallel circuit.
3. Plug in the USB cable. All three LEDs should light up, and they should all be **the same brightness**.

### Show Mr. McMaster

Show Mr. McMaster all three LEDs lit. Then, **with the USB cable still plugged in, gently pull one LED out** of the breadboard. What happens to the other two? Put it back when you're done.

---

## Bonus: Three LEDs in Series

Finished early? Go back to Build 1 and add a **third LED** in series (5V → resistor → LED 1 → LED 2 → LED 3 → GND).

Before you plug it in, predict: will the LEDs be dimmer, the same, or something else? Then try it and show Mr. McMaster. Can you explain what happened? (Hint: Study Guide section 10.)

---

## What You Turn In

1. **Sign-off from Mr. McMaster** for Build 1 and Build 2 (he checks you off in class).
2. Your two Fritzing files in your Arduino GitHub repository, in a folder named **`ard01`**:

| File | What it is |
|---|---|
| `ard01_series.fzz` | Build 1 in Fritzing |
| `ard01_parallel.fzz` | Build 2 in Fritzing |

Commit and push them.

### Grading (out of 5)

| What's checked | Points |
|---|---|
| Build 1 Fritzing file is correct | 1 |
| Build 1 works on the real breadboard and was shown to Mr. McMaster | 1.5 |
| Build 2 Fritzing file is correct | 1 |
| Build 2 works on the real breadboard and was shown to Mr. McMaster | 1.5 |

---

## If You Get Stuck

- **Build 2 is just three Lesson 1 circuits side by side.** Look at the [Lesson 1 build diagram](diagrams/ard01_build_diagram.png). Each branch is a copy of it, all sharing the same + and − rails.
- **For Build 1,** the key is that **LED 1's short leg and LED 2's long leg share a column.** That is what puts them one after the other.
- **An LED won't light?** Check the [troubleshooting list](ard01_Walkthrough.md#if-the-led-does-not-light-up) in the walkthrough. Backward LEDs are the most common problem.
- **Two LEDs in series look very dim?** That's expected. See Study Guide section 10.
