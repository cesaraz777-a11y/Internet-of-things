int ledPin =14;


void setup() {
  Serial.begin(115200);
  Serial.println("Hello, ESP32");
  pinMode(ledPin, OUTPUT);
  

}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(ledPin, HIGH);
  delay(1000);
  digitalWrite(ledPin, LOW);
  delay(1000);

}
