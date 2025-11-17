#include <Servo.h> 
Servo myservo; 
 
const int trigPin = 2; 
const int echoPin = 3; 
long duration; 
int distance; 
 
void setup() { 
  myservo.attach(6); 
  pinMode(trigPin, OUTPUT); 
  pinMode(echoPin, INPUT); 
  Serial.begin(9600); 
} 
 
void loop() { 
  digitalWrite(trigPin, LOW); 
  delayMicroseconds(2); 
  digitalWrite(trigPin, HIGH); 
  delayMicroseconds(10); 
  digitalWrite(trigPin, LOW); 
 
  duration = pulseIn(echoPin, HIGH); 
  distance = duration * 0.034 / 2; 
 
  Serial.print("Distance: "); 
  Serial.println(distance); 
 
  if (distance < 10) { 
    myservo.write(90); 
  } else { 
    myservo.write(0); 
  } 
  delay(500); 
} 