// Lesson 2: Blink the built-in LED
// The Uno R4 WiFi has a small LED on the board marked "L".
// It is connected to pin 13. LED_BUILTIN is a name that means "pin 13".

// setup() runs ONE time, when the board turns on or resets.
void setup() {
  pinMode(LED_BUILTIN, OUTPUT);   // Make the LED pin an OUTPUT (the board sends power out of it)
}

// loop() runs over and over, forever, after setup() finishes.
void loop() {
  digitalWrite(LED_BUILTIN, HIGH);  // HIGH = turn the pin ON (5 volts). The LED lights.
  delay(1000);                      // Wait 1000 milliseconds (1 second)
  digitalWrite(LED_BUILTIN, LOW);   // LOW = turn the pin OFF (0 volts). The LED goes dark.
  delay(1000);                      // Wait 1 second
}
