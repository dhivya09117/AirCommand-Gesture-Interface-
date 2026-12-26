
#include <Servo.h>

Servo myServo;

const int upButton = 2;
const int downButton = 3;
const int leftButton = 4;
const int rightButton = 5;

const int redLED = 6;
const int greenLED = 10;
const int blueLED = 11;
const int servoPin = 9;

void setColor(int red, int green, int blue) {
  analogWrite(redLED, red);
  analogWrite(greenLED, green);
  analogWrite(blueLED, blue);
}

void setup() {
  pinMode(upButton, INPUT_PULLUP);
  pinMode(downButton, INPUT_PULLUP);
  pinMode(leftButton, INPUT_PULLUP);
  pinMode(rightButton, INPUT_PULLUP);

  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(blueLED, OUTPUT);

  myServo.attach(servoPin);
  myServo.write(90);

  Serial.begin(9600);
  setColor(0, 0, 0);
}

void loop() {
  if (digitalRead(upButton) == LOW) {
    setColor(0, 255, 0);
    myServo.write(90);
    Serial.println("UP");
    delay(300);
  }
  else if (digitalRead(downButton) == LOW) {
    setColor(255, 0, 0);
    myServo.write(90);
    Serial.println("DOWN");
    delay(300);
  }
  else if (digitalRead(leftButton) == LOW) {
    setColor(0, 0, 255);
    myServo.write(0);
    Serial.println("LEFT");
    delay(300);
  }
  else if (digitalRead(rightButton) == LOW) {
    setColor(255, 255, 0);
    myServo.write(180);
    Serial.println("RIGHT");
    delay(300);
  }
  else {
    setColor(0, 0, 0);
  }
}
