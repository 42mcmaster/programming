# Arduino Uno R4 WiFi: Parts of the Board

This guide explains what each part of our Arduino board is and what it does. The numbers match the numbers on the picture. You don't need to memorize all of it. Come back to it whenever a lesson uses a new part of the board.

![Arduino Uno R4 WiFi, parts of the board](diagrams/arduinoR4_boardParts.png)

## Contents

- [The Big Picture](#the-big-picture)
- [The Brains](#the-brains)
- [Getting Power](#getting-power)
- [The Pins](#the-pins)
- [Built-In Lights](#built-in-lights)
- [Buttons, Headers, and Other Parts](#buttons-headers-and-other-parts)
- [Pin Safety Rules](#pin-safety-rules)
- [Which Parts We Use and When](#which-parts-we-use-and-when)
- [Words to Know](#words-to-know)

---

## The Big Picture

An Arduino is a small computer on a board. It doesn't have a screen or keyboard. Instead, it has **pins** that connect to things like LEDs, buttons, sensors, and motors. You write a sketch on a regular computer, upload it through the USB cable, and the Arduino runs it.

The **Uno R4 WiFi** has two computer chips:

- The **main chip** runs your sketch.
- A second chip, the **ESP32-S3**, handles **WiFi and Bluetooth**.

---

## The Brains

### 5. Main chip (Renesas RA4M1)

This is the part that runs your sketch. It's a **microcontroller**: a tiny computer on one chip.

| Spec | What it means |
|---|---|
| **48 MHz** | It does about 48 million basic steps every second. |
| **256 KB flash memory** | Where your sketch is stored. Flash memory **keeps** your sketch even when the power is off. That's why the Arduino runs your last sketch as soon as you plug it in. |
| **32 KB SRAM** | The working memory it uses while the sketch runs. It's erased when the power goes off. |

> For comparison, a typical laptop has hundreds of thousands of times more memory and runs much faster. But the Arduino doesn't need much. It runs one sketch, and it starts in under a second.

### 4. ESP32-S3 module (WiFi and Bluetooth)

The silver box marked **ESPRESSIF ESP32-S3-MINI-1** is a second, separate chip that connects to **WiFi** and **Bluetooth**. The main chip asks it to send and receive data. We'll use it in Unit 4 to send sensor readings to a phone.

> The ESP32-S3 can only connect to **2.4 GHz** WiFi networks, not 5 GHz.

---

## Getting Power

The Arduino can get power three ways. **Use only one at a time.**

### 2. USB-C port

The USB-C port does three jobs:

1. **Power:** it powers the board from the computer.
2. **Uploading:** your sketches travel through it to the Arduino.
3. **Communication:** later, the Serial Monitor uses it to send messages between the Arduino and the computer.

This is how we'll power the board almost all the time.

> Don't power the board with more than 5 volts through the USB-C port. Normal computer USB ports and phone chargers are 5 volts, so they're fine.

### 3. Power jack

The round black jack accepts a plug from a wall adapter or battery pack between **6 and 24 volts**. Use it when the Arduino needs to run without a computer, like a finished project.

### 17. Power pins

The row of pins labeled **POWER** along the bottom edge:

| Pin | What it does |
|---|---|
| **IOREF** | Tells add-on boards what voltage the Arduino uses (5V). We don't use it. |
| **RESET** | Connecting this pin to GND restarts the board, the same as the RESET button. |
| **3V3** | Gives out **3.3 volts**. Some sensors need 3.3V instead of 5V. |
| **5V** | Gives out **5 volts**. We used this in Lesson 1. It's on whenever the board has power. |
| **GND** | **Ground** (−). Where electricity returns. There are two GND pins here, plus more around the board. All GND pins are connected. |
| **VIN** | "Voltage in." It's connected to the power jack. It can be used to power the board with 6 to 24 volts. **Don't use it** unless Mr. McMaster tells you to. |

### 14. ON LED

The green LED marked **ON** lights whenever the board has power. If it's off, the board isn't getting power. Check the USB cable. If it goes off while your circuit is connected, **unplug right away**. You may have a short circuit.

### 19. OFF, GND, VRTC

Three small pins near the power jack:

- **OFF** controls the board's power supply.
- **VRTC** is for a small backup battery that keeps the board's clock running when the power is off.

We don't use these pins in this course.

---

## The Pins

**Pins** are how the Arduino connects to the outside world. The black strips with holes along the top and bottom edges are called **headers**. You push a jumper wire into a header hole to connect to that pin.

### 7. Digital pins D0 to D13

The pins along the **top right**, labeled **0** to **13**. A digital pin is either **on (HIGH, 5V)** or **off (LOW, 0V)**. Nothing in between.

- Use them as **outputs** to control LEDs, buzzers, and more (Lesson 2).
- Use them as **inputs** to read buttons (Unit 2).

### 8. ~ PWM pins (D3, D5, D6, D9, D10, D11)

Some digital pins have a small **wave mark (~)** next to the number. These pins can do **PWM** (pulse width modulation): they switch on and off very fast to act like they're "partly on." That's how you **dim an LED** or control a motor's speed. You'll use this in Unit 3.

### 9. D0 and D1 (RX and TX)

Pins 0 and 1 are also labeled **RX** (receive) and **TX** (transmit). The board can use them for communication, so **avoid using pins 0 and 1** in your circuits for now.

### 18. Analog pins A0 to A5

The pins along the **bottom right**, labeled **A0** to **A5**. A digital pin only knows on or off. An **analog** pin can read **in-between** voltages, from 0 to 5 volts. That's how the Arduino reads things that change gradually, like a knob (potentiometer) or a light sensor. You'll use these in Unit 3.

> The analog pins can also be used as regular digital pins if you run out.

### 10. SCL, SDA, AREF, GND

The four pins at the **top left** of the digital header:

- **SCL** and **SDA** are for **I2C** (say "I squared C"), a way for the Arduino to talk to modules like displays and some sensors using only two wires. We'll use I2C for the display in Unit 3.
- **AREF** is the analog reference pin. We don't use it.
- **GND** is another ground pin.

### 16. Qwiic connector

The small white plug on the right edge. It's a plug-in **I2C** port for **3.3V** sensor modules with Qwiic cables, so you don't need any wiring. We don't use it in this course, but it's handy for projects.

---

## Built-In Lights

### 12. L LED

A tiny LED marked **L**, connected to **pin 13**. In code, you can call it **`LED_BUILTIN`**. You blinked it in Lesson 2. It's useful for testing: if the L LED blinks, your board and upload are working.

### 13. TX and RX LEDs

These flash when the Arduino **sends (TX)** or **receives (RX)** data. You'll see them flicker during uploads and when using the Serial Monitor.

### 6. LED matrix

A grid of **96 red LEDs** (12 across, 8 down), built right into the board. You can program it to show shapes, scrolling text, and animations, with no wiring. When you first got the board, it may have been showing an animation. That was a demo sketch. It stopped when you uploaded your own.

---

## Buttons, Headers, and Other Parts

### 1. RESET button

Pressing **RESET** restarts the board, so your sketch starts over from the beginning (`setup()` runs again). It does **not** erase your sketch.

> **Upload trouble?** Pressing RESET **twice quickly** can help the computer find the board.

### 11. ESP header

Six gold pads near the RESET button, for programming or testing the ESP32-S3 chip directly. We don't use it.

### 15. ICSP header

Six pins on the right edge. **ICSP** means In-Circuit Serial Programming: a special way to program the main chip without USB. We don't use it.

### 20. Mounting holes

Holes in the corners for screwing the board onto a base or into a case.

---

## Pin Safety Rules

1. **Each digital pin can safely give only about 8 mA.** Always put a **1K resistor** with an LED.
2. **All the pins together can give only about 60 mA.** Big things like motors need their own power.
3. **Never connect 5V (or 3V3) directly to GND.** That's a short circuit.
4. **Don't put more than 5 volts into any pin.**
5. **Avoid pins 0 and 1** (RX and TX) for now.
6. **Unplug the USB cable** before changing your wiring.

---

## Which Parts We Use and When

| Part | Where we use it |
|---|---|
| 5V and GND pins | Lesson 1 and almost every lesson after |
| USB-C port, L LED | Lesson 2 and every lesson after |
| Digital pins | Lesson 2 (outputs), Unit 2 (inputs: buttons) |
| TX/RX LEDs, Serial Monitor | Lesson 3 and after |
| ~ PWM pins | Unit 3 (dimming) |
| Analog pins | Unit 3 (potentiometer, joystick) and Unit 4 (sensors) |
| SCL and SDA (I2C) | Unit 3 (displays) |
| LED matrix | Unit 3 (displays) |
| ESP32-S3 (WiFi) | Unit 4 (phone dashboard) |

---

## Words to Know

| Word | Meaning |
|---|---|
| **Microcontroller** | A tiny computer on a single chip. It runs one program to control things. |
| **Flash memory** | Memory that **keeps** its contents when the power is off. Your sketch is stored here. |
| **SRAM** | Working memory used while a sketch runs. Erased when the power is off. |
| **MHz (megahertz)** | Millions of steps per second. A measure of how fast a chip runs. |
| **Header** | A strip of holes or pins for connecting wires or other boards |
| **Pin** | One connection point on the Arduino |
| **Digital pin** | A pin that is either on (HIGH, 5V) or off (LOW, 0V) |
| **Analog pin** | A pin that can read in-between voltages, from 0 to 5V |
| **PWM** | Pulse width modulation. Switching a pin on and off very fast to act "partly on." Marked with **~**. |
| **I2C** | A way for the Arduino to talk to modules using two wires: SDA and SCL |
| **RX / TX** | Receive / transmit. Used for communication. |
| **VIN** | Voltage in. Connected to the power jack (6 to 24 volts). |
| **3V3** | The 3.3-volt power pin |
| **Ground (GND)** | The negative (−) side, where electricity returns. All GND pins are connected. |

---

*Board drawing: Fritzing part by newbiely.com, female-header version shared on the [Fritzing forum](https://forum.fritzing.org/t/arduino-uno-r4-wifi-fritzing-part/34723). Board details from the Arduino Uno R4 WiFi datasheet.*
