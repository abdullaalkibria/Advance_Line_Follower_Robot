void sensorRead() {
  int i, j;
  Read = 0;
  onBlack = 0;
  position = 0;

  for (i = 0; i < 8; i++) {
    sen[i] = (analogRead(ir[i]) < (threshold[i])) ? BlackSurface : !BlackSurface;
    Read = (Read * 10 + (sen[i] * (i + 1)));
    onBlack += sen[i];
    position += (sen[i] * (i + 1));
  }

  if (onBlack) {
    position /= onBlack;
    prePosition = position;
  }

  else {
    position = prePosition;
  }
  error = position - setPoint;
  P = error;
  D = error - previousError;
  previousError = error;

  // Serial.println(Read);
  
}

void motor(int left, int right) {
  int a = 0, b = 0, c = 0, d = 0;
  Left = left;
  Right = right;

  (left < 0) ? b = abs(left) : a = left;
  (right < 0) ? d = abs(right) : c = right;

  analogWrite(ina, a);
  analogWrite(inb, b);
  analogWrite(inc, c);
  analogWrite(ind, d);
}

void calibrate() {
  for (int i = 0; i < 8; i++) {
    minValues[i] = analogRead(ir[i]);
    maxValues[i] = analogRead(ir[i]);
  }

  for (int i = 0; i < 150; i++) {
    motor(baseSpeed, baseSpeed);
    for (int i = 0; i < 8; i++) {
      if (analogRead(ir[i]) < minValues[i]) {
        minValues[i] = analogRead(ir[i]);
      }
      if (analogRead(ir[i]) > maxValues[i]) {
        maxValues[i] = analogRead(ir[i]);
      }
    }
  }

  for (int i = 0; i < 8; i++) {
    EEPROM.put(i * 2, (minValues[i] + maxValues[i]) / 2);
  }
  Brake();
}