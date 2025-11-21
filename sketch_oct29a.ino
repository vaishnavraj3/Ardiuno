void setup() {
  Serial.begin(115200);
  delay(2000);  // give serial time to start
  Serial.println();
  Serial.println("=== ESP8266 Serial Test ===");
  Serial.println("If you can read this, your board is working!");
}

void loop() {
  Serial.println("Loop running...");
  delay(1000);
}
