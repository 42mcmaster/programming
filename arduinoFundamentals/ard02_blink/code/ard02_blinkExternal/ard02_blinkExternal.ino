// Lesson 2: Blink an LED on the breadboard
// Circuit: pin D8 -> 1K resistor -> LED long leg (+) -> LED short leg (-) -> GND

void setup() {
  pinMode(8, OUTPUT);     // argument 1 is the pin number: 8. Pin 8 sends power OUT to the LED.
}

void loop() {
  digitalWrite(8, HIGH);  // Pin 8 ON: 5 volts goes out, the LED lights
  delay(500);             // Wait half a second (500 milliseconds)
  digitalWrite(8, LOW);   // Pin 8 OFF: 0 volts, the LED goes dark
  delay(500);             // Wait half a second
}
