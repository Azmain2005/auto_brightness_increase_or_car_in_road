// Group 1
// IR sensor on pin 13
// LEDs on pins 9, 10, 11
const int irPin1 = 13;
const int ledPins1[] = {9, 10, 11};

// Group 2
// IR sensor on pin 12
// LEDs on pins 3, 5, 6
const int irPin2 = 12;
const int ledPins2[] = {3, 5, 6};

void setup() {
  // Setup IR sensors
  pinMode(irPin1, INPUT);
  pinMode(irPin2, INPUT);

  // Setup LED pins for group 1
  for (int i = 0; i < 3; i++) {
    pinMode(ledPins1[i], OUTPUT);
  }

  // Setup LED pins for group 2
  for (int i = 0; i < 3; i++) {
    pinMode(ledPins2[i], OUTPUT);
  }
}

void loop() {
  // Read IR states
  int irState1 = digitalRead(irPin1); 
  int irState2 = digitalRead(irPin2);

  // ---- Group 1 ----
  if (irState1 == LOW) {  
    // Object detected → 100%
    for (int i = 0; i < 3; i++) {
      analogWrite(ledPins1[i], 255);
    }
  } else {
    // No object → 50%
    for (int i = 0; i < 3; i++) {
      analogWrite(ledPins1[i], 60);
    }
  }

  // ---- Group 2 ----
  if (irState2 == LOW) {  
    // Object detected → 100%
    for (int i = 0; i < 3; i++) {
      analogWrite(ledPins2[i], 255);
    }
  } else {
    // No object → 50%
    for (int i = 0; i < 3; i++) {
      analogWrite(ledPins2[i], 60);
    }
  }

  delay(10); // small debounce delay
}
