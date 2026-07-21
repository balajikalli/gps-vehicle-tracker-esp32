HardwareSerial mySerial(1);

void setup() {
  Serial.begin(115200);
  mySerial.begin(9600, SERIAL_8N1, 16, 17);
  Serial.println("UART1 ready");
}

void loop() {
  mySerial.println("Hello from UART1");
  delay(1000);
}