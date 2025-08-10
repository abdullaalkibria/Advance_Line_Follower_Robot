void handleConditions() {
  if (Read) {
    lineHandle();
  } else {
    noLineHandle();
  }
}

void noLineHandle() {
  if (!Read) {
    Check(150);  //line gap or not
    Brake();
    if (!Read) {
      digitalWrite(LED, HIGH);
      white();
      digitalWrite(LED, LOW);
    }
  }
}

void lineHandle() {
  //Black
  if (black()) {
    Check(5);
    if (black()) {
      Check(5);
      if (black()) {
        digitalWrite(LED, HIGH);

        blackAction();
        digitalWrite(LED, LOW);
      }
    }
  }

  //Left90
  else if (left90()) {
    Check(2);
    if (left90()) {
      Check(1);
      if (left90()) {
        digitalWrite(LED, HIGH);
        turnleft();
        digitalWrite(LED, LOW);
      }
    }
  }

  //Right 90 degree
  else if (right90()) {
    Check(3);
    if (right90()) {
      Check(5);
      if (right90()) {
        digitalWrite(LED, HIGH);
        // Brake();
        // delay(5000);
        turnright();
        digitalWrite(LED, LOW);
      }
    }
  }

  // // //circleRight90
  // // else if (circleRight90()) {
  // //   Check(2);
  // //   if (circleRight90()) {
  // //     digitalWrite(LED, HIGH);
  // //     circleRight90Action();
  // //     digitalWrite(LED, LOW);
  // //   }
  // // }

  //Left45
  else if (left45()) {
    Check(5);
    if (left45()) {
      Check(5);
      if (left45()) {
        digitalWrite(LED, HIGH);

        turnleft_45();
        digitalWrite(LED, LOW);
      }
    }
  }

  // Right45
  else if (right45()) {
    Check(5);
    if (right45()) {
      Check(5);
      if (right45()) {
        digitalWrite(LED, HIGH);
       
        turnright_45();
        digitalWrite(LED, LOW);
      }
    }
  }

  //line changed
  else if (lineChanged()) {
    digitalWrite(LED, HIGH);
    Check(10);
    if (lineChanged()) {
      BlackSurface = !BlackSurface;
    }
    digitalWrite(LED, LOW);
  } else PIDcontrol();
}
