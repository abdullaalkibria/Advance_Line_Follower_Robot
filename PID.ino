void PIDcontrol() {
  sensorRead();
  Kp = 60;
  Kd = 500;

  PIDvalue = Kp * P + Kd * D;

  leftPID = (PIDvalue > (maxSpeed - baseSpeed)) ? (maxSpeed - baseSpeed) : PIDvalue;
  leftPID = (PIDvalue < -(maxSpeed + baseSpeed)) ? -(maxSpeed + baseSpeed) : leftPID;

  rightPID = (PIDvalue < -(maxSpeed - baseSpeed)) ? -(maxSpeed - baseSpeed) : PIDvalue;
  rightPID = (PIDvalue > (maxSpeed + baseSpeed)) ? (maxSpeed + baseSpeed) : rightPID;

  motor(baseSpeed + leftPID, baseSpeed - rightPID);
}
