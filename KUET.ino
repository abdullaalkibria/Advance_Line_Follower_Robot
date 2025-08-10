//Last 08:26PM
// FINAL UPDATE 25 December, 2024
#include <EEPROM.h>

#define ina 3
#define inb 9
#define inc 10
#define ind 11

#define irLeft 8
#define irRight 2

#define btn 12

#define LED 7

#define setPoint 4.5

#define maxSpeed 250

//Below informations are about Arena
int BlackSurface = 0;
bool plus = false;  //Is the arena contains Plus path or not?(to skip Plus, set '0')
bool l90 = true;    //left90 (to skip left90, set '0')
bool r90 = true;    //right90 (to skip right90, set '0')
bool l45 = false;    //left45 (to skip left45, set '0')
bool r45 = false;    //right45 (to skip right45, set '0')

int baseSpeed = 130;
int turnSpeed = 100;
int L_Delay = 50;
int turnDelay = 130;
int onBlack;
int end = 0;

// int ir[8] = { A7, A6, A5, A4, A3, A2, A1, A0 };
int ir[8] = { A0, A1, A2, A3, A4, A5, A6, A7 };

int sen[8];
int minValues[8], maxValues[8];
int threshold[8];

char PlusDir = 'F';

unsigned long Read, previousRead = 0;
int Left, Right;

int leftsign, rightsign;

float Kp, Kd;
float leftPID, rightPID;
float position;
float prePosition;
float P, D, previousError = 0.0, PIDvalue, error;

char dir = 'R';

void setup() {
  Serial.begin(9600);
  for (int i = 0; i < 8; i++) {
    pinMode(ir[i], INPUT);
  }
  pinMode(ina, OUTPUT);
  pinMode(inb, OUTPUT);
  pinMode(inc, OUTPUT);
  pinMode(ind, OUTPUT);

  pinMode(irLeft, INPUT);
  pinMode(irRight, INPUT);

  pinMode(LED, OUTPUT);

  digitalWrite(LED, LOW);

  if (dir == 'L') {
    leftsign = -1;
    rightsign = 1;
  }
  if (dir == 'R') {
    leftsign = 1;
    rightsign = -1;
  }
  delay(1000);
  if (digitalRead(btn)) {
    digitalWrite(LED, HIGH);
    delay(600);
    calibrate();
    digitalWrite(LED, LOW);
  }
  for (int i = 0; i < 8; i++)
    EEPROM.get(i * 2, threshold[i]);

  while (!digitalRead(btn)) {
    digitalWrite(LED, HIGH);
  }
  digitalWrite(LED, LOW);
  delay(
500);
}
////////////////////////////////(LOOP BEGIN)/////////////////////////////////
void loop() {
  motor(-100,-100);

  // sensorRead();
  
  // handleConditions();
}
////////////////////////////////(LOOP END)/////////////////////////////////