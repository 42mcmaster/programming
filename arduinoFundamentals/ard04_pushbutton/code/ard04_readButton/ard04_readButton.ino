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
