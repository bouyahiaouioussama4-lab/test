// Line Follower - Simple Code

// Motor pins
int ENA = 5;
int IN1 = 2;
int IN2 = 3;

int ENB = 6;
int IN3 = 7;
int IN4 = 8;

// Sensor pins
int leftSensor = A0;
int rightSensor = A1;

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  pinMode(leftSensor, INPUT);
  pinMode(rightSensor, INPUT);

  // Motor speed
  analogWrite(ENA, 150);
  analogWrite(ENB, 150);
}

void forward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void turnLeft() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void turnRight() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void stopMotors() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

void loop() {
  int L = digitalRead(leftSensor);   // 0 = black | 1 = white
  int R = digitalRead(rightSensor);  // 0 = black | 1 = white

  // Cases:
  if (L == 0 && R == 0) {
    forward();       // Both on black → go straight
  }
  else if (L == 0 && R == 1) {
    turnLeft();      // Left on black → turn left
  }
  else if (L == 1 && R == 0) {
    turnRight();     // Right on black → turn right
  }
  else {
    stopMotors();    // Lost line → stop (or you can choose to search)
  }
}
