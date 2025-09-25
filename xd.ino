const int sensorPins[] = {A6, A5, A4, A3, A2, A1, A0, A7};
const int ledPins[] = {1, 2, 3, 4, 5, 6, 7, 8}; 

const int numSensors = 8;
int velociadad = 0;
const int umbral = 2000; 

#define pwmB 6
#define motorB1 7  // 4 motor derecho conector A#define motorB2 8  // 5 motor derecho conector B
#define pwmA 5
#define motorA1 4  // 7
#define motorA2 9  // 8
#define motorB2 13  // 5 motor derecho conector B

void setup() {
  Serial.begin(9600); 

  for (int i = 0; i < numSensors; i++) {
    pinMode(sensorPins[i], INPUT);
    pinMode(ledPins[i], OUTPUT);
  }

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
  digitalWrite(motorA2, LOW);

  analogWrite(pwmB, velociadad);
  digitalWrite(motorB1, LOW);
  digitalWrite(motorB2, LOW);
}

void loop() {
  int sensorValues[numSensors];
  adelante();

  for (int i = 0; i < numSensors; i++) {
    sensorValues[i] = analogRead(sensorPins[i]);

    if (sensorValues[i] > umbral) {
      digitalWrite(ledPins[i], HIGH);
    } else {
      digitalWrite(ledPins[i], LOW);
    }
  }

  Serial.print("Valores de los sensores: ");
  for (int i = 0; i < numSensors; i++) {
    Serial.print(sensorValues[i]);
    Serial.print("\t"); 
  }
  Serial.println(); 

  delay(100); 
}
