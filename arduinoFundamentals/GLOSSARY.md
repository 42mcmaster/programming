# Glossary

Every term from every lesson, in alphabetical order. The lesson where each term first appears is in parentheses.

| Term | Meaning |
|---|---|
| **5V** | The Arduino pin that supplies 5 volts of power (+) (L1) |
| **Active buzzer** | Beeps by itself when powered. Sealed bottom. (L5) |
| **Active low** | "On" or "pressed" means LOW. Buttons with INPUT_PULLUP are active low. (L4) |
| **AND (`&&`)** | True only if both sides are true (L5) |
| **Anode** | The LED's long leg. Positive (+). (L1) |
| **Argument** | A value you give a function inside its parentheses, like the `1000` in `delay(1000)` (L2) |
| **Array** | A list of values of the same type, stored under one name (L6) |
| **Assignment** | Storing a value in a variable with `=` (L3) |
| **Base (B)** | The transistor's control leg (L5) |
| **Baud rate** | The speed of the serial connection, like 9600 (L3) |
| **bool / Boolean** | A type that holds only `true` or `false` (L5) |
| **Branch** | One of the separate paths in a parallel circuit (L1) |
| **Breadboard** | A board with connected holes for building circuits without soldering (L1) |
| **Buffer overflow** | Writing past the end of an array. A serious security bug. (L6) |
| **Button bounce** | The quick on/off flickering when a button's contacts first touch (L4) |
| **C++** | The programming language used for Arduino sketches (L2) |
| **Call** | Use a function that already exists, like `delay(1000);` (L2) |
| **camelCase** | Naming style: first word lowercase, each new word capitalized (`digitalWrite`) (L2) |
| **Case-sensitive** | Uppercase and lowercase letters count as different (L2) |
| **Cathode** | The LED's short leg. Negative (−). (L1) |
| **Circuit** | A complete loop that electricity travels around (L1) |
| **Collector (C)** | The transistor leg where the switched current comes in (L5) |
| **Color bands** | The stripes on a resistor that tell its value (L1) |
| **Column** | A numbered group of 5 connected holes on a breadboard (L1) |
| **Comment** | A note in the code for people. Ignored by the compiler. `//` or `/* */` (L2) |
| **Comment out** | Put `//` in front of code so it is skipped (L2) |
| **Comparison (relational) operator** | `==`, `!=`, `<`, `>`, `<=`, `>=` (L4) |
| **Compile** | Translate code into machine code (the **Verify** button) (L2) |
| **Compiled language** | A language that is translated to machine code before it runs (C++) (L2) |
| **Compiler** | A program that translates C++ into machine code the Arduino's chip can run (L2) |
| **Compound condition** | A condition made of two or more questions joined by `&&` or `\|\|` (L5) |
| **Condition** | A yes/no question inside `if ( )` (L4) |
| **Conductor** | A material that lets electricity flow (metal) (L1) |
| **Connection point** | A spot on a schematic where parts connect. On a breadboard, each one gets its own column or rail. (L1) |
| **Constant** | A name for a value that never changes, like `LED_BUILTIN` (13) or `HIGH` (L2) |
| **Constant / const** | A variable whose value can never change (L3) |
| **Curly braces** `{ }` | Mark the start and end of a block of code (L2) |
| **Current (I)** | How much electricity flows. Measured in amps (A) or milliamps (mA). (L1) |
| **Data type** | What kind of value a variable holds (`int`, `float`, `bool`, ...) (L3) |
| **Debug** | Find and fix problems in a program (L3) |
| **Declare** | Create a variable by giving its type and name: `int greenTime` (L3) |
| **Decrement (`--`)** | Subtract 1 (L6) |
| **Define** | Write a function and decide what's inside it. You define `setup()` and `loop()`. (L2) |
| **Digital pin** | A pin that is either on (HIGH, 5V) or off (LOW, 0V) (L2) |
| **digitalRead()** | Reads a pin and gives back HIGH (1) or LOW (0) (L4) |
| **Diode** | A part that lets electricity flow in only one direction (L1) |
| **Electricity** | The flow of electrons through a material (L1) |
| **Element / item** | One value in an array (L6) |
| **else** | Runs code when the if condition is false (L4) |
| **else if** | Checks another condition when the one before it was false (L4) |
| **Emitter (E)** | The transistor leg where current leaves (to GND) (L5) |
| **float** | A number with decimals (L3) |
| **Floating** | A pin that isn't connected to anything. It reads randomly. (L4) |
| **Flowchart** | A drawing of a program's steps. Diamonds are decisions. (L4) |
| **for loop** | A loop that repeats a set number of times, with a counter (L6) |
| **Fritzing** | A program for designing circuits on screen: breadboard, schematic, and circuit board views (L1) |
| **Function** | A named group of instructions, like `setup()`, `loop()`, or `delay()` (L2) |
| **Global variable** | Declared outside all functions. Usable everywhere. Keeps its value. (L3) |
| **GND (ground)** | Where electricity returns to (−) (L1) |
| **HIGH / LOW** | On (5 volts) / off (0 volts) (L2) |
| **IDE** | Integrated Development Environment: a program for writing, checking, and uploading code (L2) |
| **if statement** | Runs code only when a condition is true (L4) |
| **Increment (`++`)** | Add 1 (L6) |
| **Indentation** | Spaces at the start of a line that show which block it belongs to (L2) |
| **Index** | An item's position number. Starts at 0. (L6) |
| **Initialize** | Give a variable its first value: `= 3000` (L3) |
| **Input** | A signal coming **into** the Arduino, like a button (L4) |
| **INPUT_PULLUP** | pinMode setting that turns on the Arduino's built-in pull-up resistor (L4) |
| **Insulator** | A material that blocks electricity (plastic, rubber) (L1) |
| **int** | A whole number, no decimals (L3) |
| **Integer division** | Dividing two `int`s. The decimal part is chopped off: `7 / 2` is `3`. (L3) |
| **Interpreted language** | A language that is read and run one line at a time by an interpreter (Python) (L2) |
| **Jumper wire** | A wire with a pin on each end, for connecting holes (L1) |
| **LED** | Light-emitting diode. Lights up when electricity flows through it in the right direction. (L1) |
| **LED_BUILTIN** | A name for pin 13, where the board's built-in **L** LED is connected (L2) |
| **Local variable** | Declared inside a function. Only usable there. Starts over each time. (L3) |
| **Logical operator** | Combines true/false values: `&&`, `\|\|`, `!` (L5) |
| **Logic gate** | A tiny circuit inside a chip that does AND, OR, or NOT (L5) |
| **loop()** | The function that runs over and over forever (L2) |
| **Loop** | Code that repeats (L6) |
| **Loop counter** | The variable that counts the iterations, usually `i` (L6) |
| **Machine code** | Instructions in the form of numbers that a computer chip runs directly (L2) |
| **Milliamp (mA)** | 1/1000 of an amp. (L1) |
| **Millisecond (ms)** | 1/1000 of a second. `delay()` uses milliseconds. (L2) |
| **Nested loop** | A loop inside another loop (L6) |
| **NOT (`!`)** | Flips true to false and false to true (L5) |
| **NPN transistor** | The kind of transistor we use (S8050). Turns on when its base gets a small current from a HIGH pin. (L5) |
| **Off-by-one error** | A loop that runs one time too many or too few, often from `<=` instead of `<` (L6) |
| **Ohm (Ω)** | The unit of resistance. (L1) |
| **Ohm's Law** | V = I × R. Connects voltage, current, and resistance. (L1) |
| **Open circuit** | A circuit with a gap. Nothing flows. (L1) |
| **OR (`\|\|`)** | True if at least one side is true (L5) |
| **Out of bounds** | Using an index that's past the start or end of the array (L6) |
| **OUTPUT** | A pin mode where the Arduino sends power out of the pin (L2) |
| **Parallel** | Parts connected in separate side-by-side paths (branches). Each branch gets the full voltage. (L1) |
| **Passive buzzer** | Needs a fast on/off signal to make sound. Circuit board on the bottom. (L5) |
| **Port** | The USB connection the computer uses to talk to the Arduino (L2) |
| **Program** | A list of instructions a computer follows in order (L2) |
| **Pull-up resistor** | A resistor between a pin and 5V that makes the pin read HIGH when nothing else is connected (L4) |
| **Pushbutton** | A switch that's connected only while pressed (momentary) (L4) |
| **Rail** | A long row of connected holes along the edge of a breadboard, used for + or − (L1) |
| **Repetition / iteration** | Repeating code. One trip through a loop is one **iteration**. (L6) |
| **Resistance (R)** | How much something slows down the flow. Measured in ohms (Ω). (L1) |
| **Resistor** | A part that limits current (L1) |
| **Return** | Give back an answer from a function (L4) |
| **R / K / M (resistor labels)** | R = ohms, K = thousand ohms, M = million ohms. 220R = 220 Ω, 1K = 1,000 Ω, 5K1 = 5,100 Ω. (L1) |
| **Schematic** | A circuit diagram drawn with symbols (L1) |
| **Scope** | Where in the sketch a variable can be used (L3) |
| **Sequence, selection, repetition** | The three basic building blocks of every program (L6) |
| **Serial Monitor** | IDE window that shows messages from the Arduino (L3) |
| **Series** | Parts connected one after another in a single path. The same current goes through each part. (L1) |
| **setup()** | The function that runs once when the Arduino starts (L2) |
| **Short circuit** | Power connected straight to ground with nothing in between. Dangerous. (L1) |
| **Sketch** | A program for an Arduino. Saved as a `.ino` file inside a folder with the same name. (L2) |
| **Statement** | One instruction, ending with a semicolon (L2) |
| **String** | Text, written in double quotes: `"GREEN"` (L3) |
| **Syntax error** | A mistake in how the code is written (spelling, missing `;`, missing `}`). Found when you compile. (L2) |
| **Tolerance** | How accurate a resistor's value is. Shown by the last color band. Brown = ±1%. (L1) |
| **Transistor** | An electronic switch controlled by a small current (L5) |
| **true / false** | The two possible answers to a condition (L4) |
| **Truth table** | A table showing the result for every combination of inputs (L5) |
| **Upload** | Send the compiled sketch to the Arduino (the **Upload** button) (L2) |
| **Variable** | A named place in memory that stores a value (L3) |
| **void** | Means a function doesn't give back an answer when it's done (L2) |
| **Voltage (V)** | How hard electricity is pushed. Measured in volts. (L1) |
| **XOR** | "Exclusive or": true if exactly one side is true (L5) |
