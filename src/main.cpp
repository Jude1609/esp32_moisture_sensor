#include <Arduino.h>

const int moisturePin = A0; // A0 on ESP8266
const int relayPin = 4;     // D2 on NodeMCU = GPIO 4

void setup() {
  Serial.begin(115200);
  pinMode(relayPin, OUTPUT);
  digitalWrite(relayPin, LOW); // relay off initially
}

void loop() {
  int moistureValue = analogRead(moisturePin);
  Serial.print("Moisture: ");
  Serial.println(moistureValue);

  // Adjust threshold as needed
  if (moistureValue < 2000) {
    digitalWrite(relayPin, HIGH); // trigger relay (pump on)
    Serial.println("Relay ON");
  } else {
    digitalWrite(relayPin, LOW);  // relay off
    Serial.println("Relay OFF");
  }

  delay(1000);
}
