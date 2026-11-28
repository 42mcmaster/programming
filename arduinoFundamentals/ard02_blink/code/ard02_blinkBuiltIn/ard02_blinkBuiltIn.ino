// Lesson 2: Blink the built-in LED
// Lines that start with // are comments: notes for people. The Arduino ignores them.

// setup() is a FUNCTION: a named group of instructions.
// "void" means the function doesn't give back an answer when it's done.
// setup() runs ONE time, when the Arduino turns on.
void setup() {                    // { starts the function's instructions
  pinMode(LED_BUILTIN, OUTPUT);   // CALL the pinMode function: make the LED's pin send power OUT
}                                 // } ends the function

// loop() is also a function. It runs over and over, forever.
void loop() {
  digitalWrite(LED_BUILTIN, HIGH);  // CALL digitalWrite: turn the pin ON (HIGH = 5 volts)
  delay(1000);                      // CALL delay: wait 1000 milliseconds (1 second)
  digitalWrite(LED_BUILTIN, LOW);   // turn the pin OFF (LOW = 0 volts)
  delay(1000);                      // wait 1 second, then loop() starts over at the top
}
