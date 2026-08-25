void setup() {
  Serial.begin(115200);
  Serial.println("ESP32 Industrial Modbus Gateway Initialized.");
}
void loop() {
  Serial.println("Polling PLC registers and forwarding telemetry to Cloud Broker...");
  delay(5000);
}