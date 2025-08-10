void Check(int a) {
  motor(100, 100);
  delay(a);
  sensorRead();
  sensorRead();
  sensorRead();
  sensorRead();
}

void Brake() {
  int iter = 0, i = 10, j = 0;
  if (abs(Left) < abs(Right)) {
    iter = abs((int)(Left / i));
    j = abs((int)(Right / iter));
  } else {
    iter = abs((int)(Right / i));
    j = abs((int)(Left / iter));
  }

  while (iter--) {
    if (abs(Left) < abs(Right)) {
      if (Left < 0) {
        Left += i;
      } else {
        Left -= i;
      }
      if (Right < 0) {
        Right += j;
      } else {
        Right -= j;
      }
    } else {
      if (Left < 0) {
        Left += j;
      } else {
        Left -= j;
      }
      if (Right < 0) {
        Right += i;
      } else {
        Right -= i;
      }
    }
    motor(-Left, -Right);
    delay(2);
  }
  motor(0, 0);
}

void turn(int left, int right, int turn_delay) {
  Brake();
  motor(left, right);
  delay(turn_delay);
  sensorRead();
  if (left < right) {
    sen[3] = 0;
    sen[2] = 0;
    while (!sen[3] && !sen[2]) {
      motor(left, right);
      sensorRead();
    }
  }

  else {
    sen[5] = 0;
    sen[4] = 0;
    while (!sen[5] && !sen[4]) {
      motor(left, right);
      sensorRead();
    }
  }
  Brake();
}

void blackAction() {
  Check(L_Delay);
  Brake();
  // delay(5000);
  sensorRead();
  // if (Y()) {
  //   yAction();
  // }
  if (circleRight90()) {
    circleRight90Action();
  }
  //Plus found
  else if ((sen[3] || sen[4]) && ((sen[0] + sen[1] + sen[6] + sen[7]) == 0)) {  //
    if (plus) {
      if (PlusDir == 'R') turn(turnSpeed, -turnSpeed, turnDelay);
      else if (PlusDir == 'L') turn(-turnSpeed, turnSpeed, turnDelay);
    }
  }
  //T found
  else if (!Read) {
    turn(leftsign * baseSpeed, rightsign * baseSpeed, 0);
  }

  //end point
  else if (black()) {
    motor(100, 100);
    delay(20);
    sensorRead();
    if (black()) {
      Brake();
      // end++;

      // if (end < 2) {
      //   while (black()) {
      //     Check(5);
      //   }
      // } else {
      //   motor(0, 0);
      //   while (black()) {
      //     sensorRead();
      //   }
      //   while (!digitalRead(btn)) {
      //   }
      //   delay(500);
      // }

      motor(0, 0);
      while (black()) {
        sensorRead();
      }
      while (!digitalRead(btn)) {
      }
      delay(500);
    }
  }
}

void white() {
  if (!Read) {
    Check(5);
    if (!Read) {
      if (previousError < 0) {
        turn(-turnSpeed, turnSpeed, turnDelay);
      } else if (previousError > 0) {
        turn(turnSpeed, -turnSpeed, turnDelay);
      }
    }
  }
}

void turnleft() {
  Check(L_Delay);
  if (left45()) {
    turnleft_45();
  }
  else if (Read && dir == 'L' && l90) {  //------------|

    turn(-turnSpeed, turnSpeed, turnDelay);
  } else if (!Read) {
    turn(-turnSpeed, turnSpeed, 0);
  }
}

void turnright() {
  Check(L_Delay);
  if (right45()) {
    turnright_45();
  }

  else if (Read && dir == 'R' && r90) {  //|-----

    turn(turnSpeed, -turnSpeed, turnDelay);
  } else if (!Read) {
    turn(turnSpeed, -turnSpeed, 0);
  }
}

void turnleft_45() {
  sensorRead();
  while (left45()) {
    motor(100, 100);
    sensorRead();
  }
  Check(110);
  Brake();
  sensorRead();

  // if (circleRight90()) {
  //   turn(-turnSpeed, turnSpeed, turnDelay + 20);
  // }

  if (Read) {
    if (dir == 'L' && l45) {
      turn(-turnSpeed, turnSpeed, turnDelay);
    }
  } else {
    turn(-turnSpeed, turnSpeed, 0);
  }
}

void turnright_45() {
  sensorRead();
  while (right45()) {
    motor(100, 100);
    sensorRead();
  }
  Check(110);
  Brake();
  sensorRead();

  // if (circleRight90()) {
  //   turn(turnSpeed, -turnSpeed, turnDelay);
  // } else

  if (Read) {
    if (dir == 'R' && r45) {
      turn(turnSpeed, -turnSpeed, turnDelay);
    }
  } else {
    turn(turnSpeed, -turnSpeed, 0);
  }
}

void yAction() {
  while (Y()) {
    Check(1);
  }
  // Check(50);
  turn(leftsign * turnSpeed, rightsign * turnSpeed, turnDelay);
}

void circleRight90Action() {
  // turn(turnSpeed, -turnSpeed);
  Check(120);

  turn(leftsign * turnSpeed, rightsign * turnSpeed, turnDelay);
}
