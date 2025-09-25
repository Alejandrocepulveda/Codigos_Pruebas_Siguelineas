#define pwmB 6
#define motorB1 7  // 4 motor derecho conector A
#define motorB2 8  // 5 motor derecho conector B
#define pwmA 5
#define motorA1 4  // 7
#define motorA2 9  // 8

int velociadad = 80;

//el motor izquiero probablemente es el ia
//el motor derecho probablemente es el ib lo vere mañana
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);

  pinMode(pwmA, OUTPUT);
  pinMode(motorA1, OUTPUT);
  pinMode(motorA2, OUTPUT);

  pinMode(pwmB, OUTPUT);
  pinMode(motorB1, OUTPUT);
  pinMode(motorB2, OUTPUT);
}
void adelante() {
  analogWrite(pwmA, velociadad);
  digitalWrite(motorA1, LOW);
  digitalWrite(motorA2, HIGH);

  analogWrite(pwmB, velociadad);
  digitalWrite(motorB1, LOW);
  digitalWrite(motorB2, HIGH);
}
void loop() {
  adelante();
}