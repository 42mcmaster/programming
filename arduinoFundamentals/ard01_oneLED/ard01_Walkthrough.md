# Lesson 1 Walkthrough: Light One LED (No Code)

In this lesson you will light up one LED using the Arduino's power. There is **no code** in this lesson. The goal is to learn how a breadboard works and what each part does.

You will build the circuit **two times**:

1. First in **Fritzing** (a program that lets you build circuits on the screen).
2. Then on a **real breadboard**, copying what you built on the screen.

## Contents

- [What You Need](#what-you-need)
- [Part 1: Meet the Parts](#part-1-meet-the-parts)
- [Part 2: How the Breadboard Is Connected](#part-2-how-the-breadboard-is-connected)
- [Part 3: Build It in Fritzing](#part-3-build-it-in-fritzing)
- [Part 4: Build It on a Real Breadboard](#part-4-build-it-on-a-real-breadboard)
- [Part 5: Check It, Then Plug It In](#part-5-check-it-then-plug-it-in)
- [Part 6: Experiments](#part-6-experiments)
- [If the LED Does Not Light Up](#if-the-led-does-not-light-up)
- [Completion Checklist](#completion-checklist)

---

## What You Need

| Part | How many | What it looks like |
|---|---|---|
| Arduino Uno R4 WiFi | 1 | The blue-green board |
| USB-C cable | 1 | Connects the Arduino to the computer |
| Breadboard | 1 | White plastic board full of holes |
| LED (any color, red is easiest to see) | 1 | Small colored bulb with two metal legs |
| 1K resistor (1,000 Ω) | 1 | Small **blue** part with 5 colored stripes: **brown, black, black, brown, brown**. Take it from the bag labeled **1K**. |
| Jumper wires | 4 | Wires with a metal pin on each end. 2 red, 2 black if you have them |

**Safety rule for every lesson:** keep the USB cable **unplugged** while you build or change a circuit. Plug it in only after you check your work.

---

## Part 1: Meet the Parts

Open the parts picture: [`diagrams/ard01_parts_closeup.png`](diagrams/ard01_parts_closeup.png)

![Lesson 1 parts up close](diagrams/ard01_parts_closeup.png)

> **The Arduino board itself:** for a labeled picture of every part of the board, see [Arduino Uno R4 WiFi: Parts of the Board](../reference/arduinoR4_BoardGuide.md). For this lesson, you only need the **5V** and **GND** pins.

### The LED

Pick up an LED from your kit and look closely.

- It has **two legs**, and one is **longer** than the other.
- **Long leg = positive (+).** This leg goes toward the power (5V).
- **Short leg = negative (−).** This leg goes toward ground (GND).
- Look at the bottom rim of the plastic bulb. One side has a **flat edge**. The flat edge is on the **short leg** side.
- Some LEDs have a **bend** in one leg. The bent leg is the **long (+)** leg. Your kit's LEDs have straight legs, but you will see bent legs in Fritzing.

**Why it matters:** an LED only lets electricity through in **one direction**. If it is in backward, it stays off. It won't break. It just won't light up.

> The official names are **anode** (long leg, +) and **cathode** (short leg, −). You will see these words in Fritzing and online. We will mostly say "long leg" and "short leg."

### The resistor

- It is a small **blue** part with **5** colored stripes (called **bands**).
- Our resistor is **1K**, which means **1,000 Ω** (say "one thousand ohms" or "one K"). Its bands are **brown, black, black, brown, brown**.
- To read the bands, hold the resistor so the **wider gap** between bands is on the right. Then read left to right. (The [Study Guide](ard01_StudyGuide.md#7-the-resistor) explains how.)
- A resistor works **either way around**. Direction does not matter.
- **Its job:** slow down the electricity so the LED does not get too much and burn out.

### The jumper wires

- A jumper wire is just a wire with a pin on each end. It connects two holes.
- Wire color does not change how it works. We use **red for power (+)** and **black for ground (−)** so it is easy to see what goes where.

---

## Part 2: How the Breadboard Is Connected

Open: [`diagrams/ard01_breadboard_connections.png`](diagrams/ard01_breadboard_connections.png)

![How a breadboard is connected inside](diagrams/ard01_breadboard_connections.png)

A breadboard has metal strips hidden inside it. The strips connect some holes together. You need to know which ones.

1. **Columns:** each numbered column has 5 holes on top (a to e) and 5 holes on the bottom (f to j). The **5 holes in one column are connected**. Anything you push into those 5 holes is connected together.
2. **The middle gap:** the top half and bottom half are **not** connected. Column 10 on top (a–e) is separate from column 10 on the bottom (f–j).
3. **Rails:** the long rows along the top and bottom edges. All the holes in one rail are connected the **long way**.
   - The rail with the **red line** is **+** (power).
   - The rail with the **blue line** is **−** (ground).

**Hole names:** a hole is named with its row letter and column number. **h5** means row h, column 5. Always go by the letters and numbers **printed on your breadboard**. Some breadboards are printed upside down from others.

**Quick check:** Are holes **g10** and **j10** connected? (Yes, same column, same half.) Are **g10** and **g11** connected? (No, different columns.) Are **c10** and **g10** connected? (No, the middle gap is between them.)

---

## Part 3: Build It in Fritzing

Open the build diagram: [`diagrams/ard01_build_diagram.png`](diagrams/ard01_build_diagram.png)

![Lesson 1 build diagram](diagrams/ard01_build_diagram.png)

### Add the Arduino Uno R4 WiFi part to Fritzing (one time only)

Fritzing does not come with our board, the **Arduino Uno R4 WiFi**. We keep a copy of the part in our GitHub repository. You only need to do this **once on each computer**. If someone already did it on your computer, skip to [Set up](#set-up).

**Step 1: Download the part from GitHub**

1. Go to the part's page on our GitHub: [Arduino-UNO-R4-WiFi-Female-Headers.fzpz](https://github.com/42mcmaster/programming/blob/main/arduinoFundamentals/arduinoParts/Arduino-UNO-R4-WiFi-Female-Headers.fzpz)
   (In the repository, it is in the **`arduinoFundamentals/arduinoParts`** folder.)
2. Click the **Download raw file** button. It is the small down-arrow icon near the top right of the file box.
3. The file saves to your **Downloads** folder. It ends in **`.fzpz`**, which is the file type for a Fritzing part.

**Step 2: Open the part in Fritzing**

1. Open **Fritzing**.
2. Click **File > Open**.
3. Go to your **Downloads** folder and pick **`Arduino-UNO-R4-WiFi-Female-Headers.fzpz`**. Click **Open**.
4. Fritzing adds the part to the **MINE** section of the **Parts** panel (right side of the window). If Fritzing asks a question about the part, click **OK** or **Yes**.

**Step 3: Check that it worked**

1. In the **Parts** panel, click **MINE** (in the list of part groups on the left side of the Parts panel).
2. You should see the Arduino board. Hover over it. Its name is **Arduino UNO R4 WiFi**.

You can also find it any time by typing **R4** in the Parts search.

> **If it doesn't work:** use the **Arduino Uno (Rev3)** part that comes with Fritzing. The pins are in the same places, so your wiring will come out the same.

### Set up

1. Open **Fritzing** (if it isn't open already).
2. Click **New Sketch** (or File > New).
3. Make sure you are in **Breadboard** view (tab at the top of the window).
4. A breadboard is usually already on the screen. If not, find **Breadboard** in the **Parts** panel (right side) and drag one in.

### Add the parts

Use the **search** (magnifying glass) in the Parts panel to find most parts. Drag each one onto the screen.

> **About the SIM section:** the Parts panel has a section called **SIM**. Parts in SIM work with Fritzing's simulator, which can show whether an LED lights up. We take the LED from SIM so you can use the simulator later (see [the end of Part 3](#extra-test-the-circuit-with-fritzings-simulator)).

1. Click **MINE** in the Parts panel (or search **R4**) and drag the **Arduino UNO R4 WiFi** to the **left** of the breadboard. Find the **5V** and **GND** pins on its bottom edge. Hover over a pin to see its name.
2. Search **resistor** and drag one in. Click it, then look at the **Inspector** panel. Change **resistance** to **1kΩ**. Check that the color bands on screen change. (The resistor in Fritzing may not look exactly like the real one. If it shows 4 bands, 1K is brown, black, red. It is still 1K.) This resistor already works with the simulator.
3. Click the **SIM** section of the Parts panel and drag in the **red LED** from there. Hover your mouse over each leg. Fritzing shows the leg's name: **anode (+)** or **cathode (−)**. In Fritzing's picture, the anode (long, +) leg is drawn with a **bend**.

### Place the parts and wires

Follow the numbered steps on the build diagram:

| Step | What to do |
|---|---|
| 1 | Make a wire from the Arduino **5V** pin to the bottom **+ rail** (red line). To make a wire in Fritzing, click and drag from a pin or a hole. |
| 2 | Make a wire from an Arduino **GND** pin to the bottom **− rail** (blue line). |
| 3 | Make a wire from the **+ rail** at column 5 to hole **j5**. |
| 4 | Drag the resistor so one end is in **h5** and the other end is in **h10**. |
| 5 | Drag the LED so the **anode (long, +) leg** is in **g10** and the **cathode (short, −) leg** is in **g11**. |
| 6 | Make a wire from hole **j11** to the **− rail**. |

**Wire colors:** right-click a wire and choose **Wire Color**. Make power wires red and ground wires black.

### Check your Fritzing build

- When a leg or wire end is plugged into a hole correctly, its end turns **green**. A **red** end means it is **not** connected. Fix any red ends.
- Click and hold on a hole in column 10. Fritzing highlights the holes it is connected to. Use this to check your columns.
- Click the **Schematic** tab at the top. Fritzing draws the circuit diagram for you. (It may look messy. That is OK.) Compare it with [`diagrams/ard01_schematic.png`](diagrams/ard01_schematic.png). You should see one loop: 5V → resistor → LED → GND.

**Save your file** as `ard01_oneLED.fzz`.

### Extra: Test the circuit with Fritzing's simulator

Fritzing has a **Simulate** button that shows whether an LED would light up. Two things to know first:

- The simulator **does not work with Arduino boards**. The Arduino turns gray and gives no power. To simulate, you swap the Arduino for a **battery**.
- The simulator only works with parts that have a simulation model, like the LED you took from the **SIM** section. A part that turns **gray** when you press Simulate is being skipped.

**Set it up:**

1. Save your file first (`ard01_oneLED.fzz`). Then click **File > Save As** and name the copy `ard01_simulate.fzz`, so your real file stays the same.
2. Delete the Arduino and its two wires.
3. In the Parts panel, open the **SIM** section. Drag in a **battery**. In the **Inspector**, set its **voltage** to **5V**.
4. Connect the battery's **+** to the **+ rail** and its **−** to the **− rail**.
5. In the Inspector, set the resistor to **220Ω** (for the simulator only, see below).
6. Click **Simulate**. The LED on screen should light up.

> If your LED turns gray, it is not the SIM LED. Delete it and drag in the red LED from the **SIM** section, in the same holes.

**Why 220Ω in the simulator, when the real circuit uses 1K?**

Try it: set the resistor to **1kΩ** and simulate again. The LED on screen goes dark, even though your real LED lights up fine with 1K.

This is because the simulator is only a **model** of the real world. With 1K, only about **3 mA** flows. A real LED gives off plenty of visible light at 3 mA, but Fritzing's simulator treats that small a current as "off." It only shows the LED as lit with more current, like the 14 mA you get with 220Ω.

This is an important lesson: **a simulator is a helpful tool, but it is not the real thing.** When the screen and the real circuit disagree, trust the real circuit. That is why we always build and test on a real breadboard.

> **Do not** use 220Ω on your real breadboard. In Lesson 2 the LED moves to an Arduino pin, and 220Ω would pull more current than an Uno R4 pin can safely give. Real circuits always use **1K**.

**Try these while the simulator is on:**

- Flip the LED around. What happens?
- Change the resistor to **10kΩ**, then **100kΩ**. What happens?
- Change the resistor to **10Ω**. Fritzing may show a **smoke** symbol. That means the LED is getting too much current and would burn out in real life.

> If you don't see a **Simulate** button: go to **Edit > Preferences** (on a Mac: **Fritzing > Settings**), open the **Beta Features** tab, and turn on the simulator.

---

## Part 4: Build It on a Real Breadboard

Now copy the same circuit onto your real breadboard. Keep the **USB cable unplugged**.

Put the Fritzing screen and the build diagram where you can see them. Do the steps **in order**:

| Step | What to do | Check |
|---|---|---|
| 1 | **Red wire:** Arduino **5V** pin → bottom **+ rail** (red line) | The 5V pin is on the power header, on the bottom edge of the Arduino. Read the tiny printed label. |
| 2 | **Black wire:** Arduino **GND** pin → bottom **− rail** (blue line) | Any GND pin works. There are several. |
| 3 | **Red jumper:** **+ rail** → hole **j5** | |
| 4 | **Resistor:** one end in **h5**, other end in **h10** | Bend the legs down so they go straight into the holes. Either direction is fine. |
| 5 | **LED:** **long leg** in **g10**, **short leg** in **g11** | Check the legs **twice**. Long leg goes on the column 10 side, next to the resistor. |
| 6 | **Black jumper:** hole **j11** → **− rail** | |

Push each pin in firmly. A leg that is only halfway in may not touch the metal strip inside.

---

## Part 5: Check It, Then Plug It In

Before you plug in the USB cable, trace the path with your finger:

**5V** → red wire → **+ rail** → red jumper → **column 5** → resistor → **column 10** → LED long leg → LED short leg → **column 11** → black jumper → **− rail** → black wire → **GND**

If every step of the path is there, plug the USB cable into the Arduino and the computer.

**The LED should light up.** No code is needed. The Arduino's 5V pin has power any time the board is plugged in.

> **Note:** your Arduino may still be running a program from someone else. That is fine. The 5V pin has power no matter what program is running.

---

## Part 6: Experiments

For each experiment: **unplug the USB cable**, make the change, **write down what you think will happen**, then plug it in and test. Put each part back the way it was when you are done.

1. **Flip the LED around** (long leg in g11, short leg in g10). What happens? Why?
2. **Move the black jumper** from **j11** to **j12**. What happens? Why?
3. **Move the LED's short leg** from **g11** to **g12**, and the black jumper to **j12** as well. What happens? Why?
4. **Move the red jumper** from the bottom + rail to the **top + rail** (the top red line). What happens? Why?

**Do NOT try these. They can damage parts:**

- Do **not** take out the resistor and connect the LED straight to power. Too much electricity will go through the LED and burn it out.
- Do **not** connect the + rail to the − rail with a wire. That is a **short circuit**. Too much electricity flows with nothing to slow it down.

---

## If the LED Does Not Light Up

Unplug the USB cable first, then check these in order:

1. **Is the LED backward?** The long leg must be in column 10. Flip it and try again. This is the most common problem.
2. **Are the parts in the right columns?** The resistor and the LED's long leg must share column 10.
3. **Are the parts on the same half?** All the parts in this lesson are in rows f to j (the bottom half).
4. **Are the wires on the correct rails?** Red goes to the + rail (red line). Black goes to the − rail (blue line).
5. **Is everything pushed in all the way?**
6. **Is the Arduino on?** A small power light on the board should be on when it is plugged in.
7. **Try a different LED.** It may be a bad one.

---

## Completion Checklist

- [ ] I can point to the LED's long leg (+) and short leg (−) and the flat edge.
- [ ] I can explain which breadboard holes are connected.
- [ ] I built the circuit in Fritzing and saved `ard01_oneLED.fzz`.
- [ ] I built the circuit on a real breadboard and the LED lit up.
- [ ] I did the four experiments and wrote down what happened.
- [ ] I finished the task in [`ard01_Task.md`](ard01_Task.md).
