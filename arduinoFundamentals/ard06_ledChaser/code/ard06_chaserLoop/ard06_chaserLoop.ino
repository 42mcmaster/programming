// Lesson 6: LED chaser with an ARRAY and a FOR LOOP
// LEDs on D2, D3, D4, D5, D6, D7

// An array is a list of values stored under ONE name.
// ledPins[0] is 2, ledPins[1] is 3, ... ledPins[5] is 7.
const int ledPins[] = {2, 3, 4, 5, 6, 7};
const int numLeds = 6;          // how many items are in the array
int waitTime = 100;             // milliseconds each LED stays on

void setup() {
  // for (start; keep going while this is true; after each time) { repeat this }
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);  // i is 0, then 1, then 2 ... then 5
  }
  Serial.begin(9600);
}

void loop() {
  for (int i = 0; i < numLeds; i++) {
    Serial.print("i = ");
    Serial.print(i);
    Serial.print("   pin = ");
    Serial.println(ledPins[i]);

    digitalWrite(ledPins[i], HIGH);   // turn on LED number i
    delay(waitTime);
    digitalWrite(ledPins[i], LOW);    // turn it off
  }
}
