const int ledPin = LED_BUILTIN;
unsigned long lastBlink = 0;
unsigned long lastPrint = 0;
bool ledState = false;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  unsigned long now = millis();

  if (now - lastBlink >= 500) {
    lastBlink = now;
    ledState = !ledState;
    digitalWrite(ledPin, ledState);
  }

  if (now - lastPrint >= 1000) {
    lastPrint = now;
    Serial.println("System running");
  }
}