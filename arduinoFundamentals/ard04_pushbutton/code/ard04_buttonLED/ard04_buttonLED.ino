// Lesson 4: Red LED is on only while the button is held down

const int buttonPin = 2;
const int redPin = 8;

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);  // button: input, with the built-in pull-up resistor
  pinMode(redPin, OUTPUT);           // LED: output
  Serial.begin(9600);
}

void loop() {
  int buttonState = digitalRead(buttonPin);   // read the button: HIGH or LOW

  // if ( question ) { do this when the answer is YES } else { do this when the answer is NO }
  if (buttonState == LOW) {          // == asks "is it equal?"  LOW means pressed
    digitalWrite(redPin, HIGH);      // pressed: LED on
    Serial.println("Pressed");
  } else {
    digitalWrite(redPin, LOW);       // not pressed: LED off
    Serial.println("Not pressed");
  }

  delay(100);
}
