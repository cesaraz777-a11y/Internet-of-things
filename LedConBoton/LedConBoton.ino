#define LED 12
#define BUTTON 32
#define BUTTON2 33
bool estado;

void setup() {
  Serial.begin(115200);
  Serial.println("Helo, ESP32");
  pinMode(LED, OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
  pinMode(BUTTON2, INPUT_PULLUP);
  estado = LOW;

}

void loop() {
  bool estadoButton =digitalRead(BUTTON);
  bool estadoButton2 =digitalRead(BUTTON2);

  if(estadoButton == LOW || estadoButton2 == LOW){
    estado =!estado;
    digitalWrite(LED, estado);
    delay(400);
  }

}
