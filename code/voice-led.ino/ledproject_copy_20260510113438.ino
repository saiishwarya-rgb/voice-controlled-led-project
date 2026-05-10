int Green = 11;
int Blue = 12;
int Red = 13;

String voice;

void setup() {
  Serial.begin(9600);

  pinMode(Green, OUTPUT);
  pinMode(Blue, OUTPUT);
  pinMode(Red, OUTPUT);
}



void loop() {

  if (Serial.available() > 0) {
    voice = Serial.readString();
    voice.toLowerCase();
    Serial.println(voice);
  }

  // GREEN LED
  if (voice == "green") {
    digitalWrite(Green, HIGH);
    voice="";
  }
  else if (voice == "green of") {
    digitalWrite(Green, LOW);
    voice="";
  }
  else if (voice == "green off") {
    digitalWrite(Green, LOW);
    voice="";
  }

  // ORANGE LED
  if (voice == "blue") {
    digitalWrite(Blue, HIGH);
    voice="";
  }
  else if (voice == "blue of") {
    digitalWrite(Blue, LOW);
    voice="";
  }
  else if (voice == "blue off") {
    digitalWrite(Blue, LOW);
    voice="";
  }

  // RED LED
  if (voice == "red") {
    digitalWrite(Red, HIGH);
    voice="";
  }
  else if (voice == "red of") {
    digitalWrite(Red, LOW);
    voice="";
  }
  else if (voice == "red off") {
    digitalWrite(Red, LOW);
    voice="";
  }

  // ON ALL (one by one)
  if (voice == "on all") {

    digitalWrite(Green, HIGH);
    delay(500);

    digitalWrite(Blue, HIGH);
    delay(500);

    digitalWrite(Red, HIGH);

    voice="";
  }

  // OFF ALL (same time)
  if (voice == "of all") {

    digitalWrite(Green, LOW);
    digitalWrite(Blue, LOW);
    digitalWrite(Red, LOW);

    voice="";
  }
  if (voice == "off all") {

    digitalWrite(Green, LOW);
    digitalWrite(Blue, LOW);
    digitalWrite(Red, LOW);

    voice="";
  }

}