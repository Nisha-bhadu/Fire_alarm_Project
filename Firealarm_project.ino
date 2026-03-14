int irSensor = 2;   // IR sensor OUT pin
int led = 13;       // LED pin
int buzzer = 8;     // Buzzer pin

void setup() 
{
  pinMode(irSensor, INPUT);
  pinMode(led, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() 
{
  int sensorValue = digitalRead(irSensor);

  if(sensorValue == LOW)   // Object detected
  {
    digitalWrite(led, HIGH);
    digitalWrite(buzzer, HIGH);
  }
  else                     // No object
  {
    digitalWrite(led, LOW);
    digitalWrite(buzzer, LOW);
  }
}