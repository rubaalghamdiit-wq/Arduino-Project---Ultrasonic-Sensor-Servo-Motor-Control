#include <Servo.h>

Servo servo;

int trigPin = 9;
int echoPin = 10;
int ledPin = 7;

long duration;
int distance;

void setup() {
  servo.attach(6);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);
  servo.write(0);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;

  if (distance <= 10) {
    servo.write(90);
    digitalWrite(ledPin, HIGH);
  } else {
    servo.write(0);
    digitalWrite(ledPin, LOW);
  }

  delay(200);
}
