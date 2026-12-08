/*
 * AI-Assisted Smart Classroom Lighting System
 * Target Board: ESP32 Dev Module
 */

#define PIR_PIN 13      // PIR Motion Sensor
#define LDR_PIN 36      // LDR Analog Input (VP pin)
#define RELAY_PIN 12    // Relay / BJT Transistor Switch Driver

void setup() {
  Serial.begin(115200);
  pinMode(PIR_PIN, INPUT);
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, LOW); // Keep light off initially
  Serial.println("Smart Classroom Lighting System Initialized.");
}

void loop() {
  int motionState = digitalRead(PIR_PIN);
  int ambientLight = analogRead(LDR_PIN);

  Serial.print("PIR Motion: ");
  Serial.print(motionState);
  Serial.print(" | Ambient Light Level: ");
  Serial.println(ambientLight);

  // Turn on lights only when motion is detected AND room is dark (threshold < 2000)
  if (motionState == HIGH && ambientLight < 2000) {
    digitalWrite(RELAY_PIN, HIGH);
    Serial.println("Status: Occupied & Dark -> Lights ON");
  } else {
    digitalWrite(RELAY_PIN, LOW);
    Serial.println("Status: Unoccupied or Sufficient Daylight -> Lights OFF");
  }

  delay(1000); // Check every second
}
