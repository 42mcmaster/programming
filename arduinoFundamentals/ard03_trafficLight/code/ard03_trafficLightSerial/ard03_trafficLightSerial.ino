// Lesson 3: Traffic light with Serial Monitor messages
// Red LED on D8, yellow LED on D9, green LED on D10. Each has a 1K resistor.

const int redPin = 8;           // const int: a whole number that never changes
const int yellowPin = 9;
const int greenPin = 10;

int greenTime = 3000;           // int: a whole number (milliseconds)
int yellowTime = 1000;
int redTime = 3000;

int cycleCount = 0;             // counts how many times the light has gone through all 3 colors

void setup() {
  pinMode(redPin, OUTPUT);
  pinMode(yellowPin, OUTPUT);
  pinMode(greenPin, OUTPUT);

  Serial.begin(9600);           // start the Serial Monitor connection at 9600 (the speed)
  Serial.println("Traffic light starting");
}

void loop() {
  cycleCount = cycleCount + 1;  // take the old value, add 1, store it back in cycleCount
  Serial.print("Cycle number: ");
  Serial.println(cycleCount);   // print the number that is stored in cycleCount

  // GREEN
  Serial.println("GREEN");
  digitalWrite(greenPin, HIGH);
  delay(greenTime);
  digitalWrite(greenPin, LOW);

  // YELLOW
  Serial.println("YELLOW");
  digitalWrite(yellowPin, HIGH);
  delay(yellowTime);
  digitalWrite(yellowPin, LOW);

  // RED
  Serial.println("RED");
  digitalWrite(redPin, HIGH);
  delay(redTime);
  digitalWrite(redPin, LOW);
}
