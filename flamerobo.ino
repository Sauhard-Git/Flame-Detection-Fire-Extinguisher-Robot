#include <Servo.h>
#define FLAME_SENSOR A0
#define IN1 5
#define IN2 6
#define IN3 9
#define IN4 10
#define RELAY_PIN 7
#define SERVO_PIN 3

Servo waterServo;

void setup() {
  pinMode(FLAME_SENSOR, INPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, HIGH); // Pump OFF
  waterServo.attach(SERVO_PIN);
  waterServo.write(90);
  Serial.begin(9600);
  Serial.println("Robot Ready - Searching for flame...");
}

// -------- Motor Functions --------
void moveForward() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void stopRobot() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

// -------- Flame Check --------
bool flameDetected() {
  int confirm = 0;
  for (int i = 0; i < 3; i++) {
    if (digitalRead(FLAME_SENSOR) == LOW) confirm++;
    delay(10);
  }
  return confirm >= 2;
}

void loop() {

  if (!flameDetected()) {
    // STEP 1 - Flame nahi mila, ruko
    Serial.println("Searching... No flame yet");
    stopRobot();
    delay(200);

  } else {
    // STEP 2 - Flame mila! Aage bado
    Serial.println("Flame detected! Moving towards it...");

    while (flameDetected()) {
      moveForward();
      delay(100); // Thoda aage jao
    }

    // STEP 3 - Bahut paas aa gaye, ruko aur spray karo
    Serial.println("Close enough! Stopping & Spraying!");
    stopRobot();

    // Pump ON
    digitalWrite(RELAY_PIN, LOW);

    // Servo sweep 3 baar
    for (int sweep = 0; sweep < 3; sweep++) {
      for (int pos = 60; pos <= 120; pos += 5) {
        waterServo.write(pos);
        delay(20);
      }
      for (int pos = 120; pos >= 60; pos -= 5) {
        waterServo.write(pos);
        delay(20);
      }
    }

    // Pump OFF
    digitalWrite(RELAY_PIN, HIGH);
    waterServo.write(90);

    Serial.println("Fire extinguished! Waiting...");
    delay(2000); // 2 second ruko phir se dhundne se pehle
  }
}