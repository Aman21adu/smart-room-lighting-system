/*
  Project: Energy-Efficient Smart Room Lighting System
  Author: Amanuel Adugna

  Description:
  Automatically controls room lighting using motion detection
  and ambient light sensing to reduce unnecessary energy usage.
*/

// ---------- Pin Definitions ----------
const int pirSensorPin = 2;        // PIR motion sensor input
const int ldrSensorPin = A0;       // LDR analog input
const int ledPin = 9;              // LED output (room light)
const int buttonPin = 7;           // Manual override button

// ---------- System Parameters ----------
const int lightThreshold = 400;           // Lower value = darker room
const unsigned long debounceDelay = 50;   // Button debounce time (ms)
const unsigned long noMotionDelay = 10000; // Turn off after 10s of no motion

// ---------- State Variables ----------
bool lightState = false;
bool lastButtonState = HIGH;
bool buttonHandled = false;
unsigned long lastDebounceTime = 0;
unsigned long lastMotionTime = 0;

void setup() {
  pinMode(pirSensorPin, INPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);

  digitalWrite(ledPin, LOW);
}

void loop() {
  int motionDetected = digitalRead(pirSensorPin);
  int ambientLightLevel = analogRead(ldrSensorPin);

  // --------- Motion-Based Control ---------
  if (motionDetected == HIGH && ambientLightLevel < lightThreshold) {
    lightState = true;
    lastMotionTime = millis();
  }

  // Turn off light after a defined period of no motion
  if (millis() - lastMotionTime > noMotionDelay) {
    lightState = false;
  }

  // --------- Manual Button Override (Debounced & Edge-Detected) ---------
  int reading = digitalRead(buttonPin);

  if (reading != lastButtonState) {
    lastDebounceTime = millis();
  }

  if ((millis() - lastDebounceTime) > debounceDelay) {
    if (reading == LOW && !buttonHandled) {
      lightState = !lightState;
      buttonHandled = true;
    }
    if (reading == HIGH) {
      buttonHandled = false;
    }
  }

  lastButtonState = reading;

  // --------- Apply Light State ---------
  digitalWrite(ledPin, lightState ? HIGH : LOW);
}
