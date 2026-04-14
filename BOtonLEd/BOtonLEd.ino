#define LED 12
#define BUTTON 32
bool estado;

void setup() {
  Serial.begin(115200);
  Serial.println("Hello, ESP32");
  pinMode(LED, OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
  estado = LOW;

}

void loop() {
  // put your main code here, to run repeatedly:
  delay(10);

}
