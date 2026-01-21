int SensoreOtticoPin = 4;
int SensoreInduttivoPin =3;

int LedMetallicoPin= 12;
int LedNonMetallicoPin=0;

void setup() {
  // put your setup code here, to run once:

  Serial.begin(9600);
  pinMode(SensoreOtticoPin, INPUT);
  pinMode(SensoreInduttivoPin, INPUT);
  pinMode(LedMetallicoPin, OUTPUT);
  pinMode(LedNonMetallicoPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  delay(500);
  int SensoreOtticoInput = digitalRead(SensoreOtticoPin);
  int SensoreInduttivoInput = digitalRead(SensoreInduttivoPin);

  if(SensoreOtticoInput==LOW){
    if(SensoreInduttivoInput==HIGH){
      Serial.print("Sensori");
      Serial.print(" = ");
      Serial.println("Oggetto Metallico Presente");
      digitalWrite(LedMetallicoPin, HIGH);
      digitalWrite(LedNonMetallicoPin, LOW);
    }
    else {
      Serial.print("Sensori");
      Serial.print(" = ");
      Serial.println("Oggetto Non Metallico Presente");
      digitalWrite(LedNonMetallicoPin, HIGH);
      digitalWrite(LedMetallicoPin, LOW);
    }
  }
  else {
    if(SensoreInduttivoInput==HIGH){
      Serial.print("Sensori");
      Serial.print(" = ");
      Serial.println("ERRORE");
      digitalWrite(LedMetallicoPin, HIGH);
      digitalWrite(LedNonMetallicoPin, HIGH);
      delay(500);
      digitalWrite(LedMetallicoPin, LOW);
      digitalWrite(LedNonMetallicoPin, LOW);
    }
    else {
      Serial.print("Sensori");
      Serial.print(" = ");
      Serial.println("Oggetto Non Presente");
      digitalWrite(LedMetallicoPin, LOW);
      digitalWrite(LedNonMetallicoPin, LOW);
    }
  }
}