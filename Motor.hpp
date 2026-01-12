#pragma once

#include "Arduino.h"

class Motor
{
private:
  int en;
  int in_1;
  int in_2;

public:
  Motor();
  Motor(int en, int in_1, int in_2);
  void set_speed(int speed);
  void run(int direct);
  void stop();
};

Motor::Motor(int en, int in_1, int in_2)
{
  this->en = en;
  this->in_1 = in_1;
  this->in_2 = in_2;
  pinMode(this->en, OUTPUT);
  pinMode(this->in_1, OUTPUT);
  pinMode(this->in_2, OUTPUT);
}

void Motor::set_speed(int speed)
{
  analogWrite(en, map(speed, 0, 100, map(2.3, 0, 5, 0, 255), 255));
}

void Motor::run(int direct)
{
  if (direct == 1)
  {
    digitalWrite(in_1, 1);
    digitalWrite(in_2, 0);
  }
  else
  {
    digitalWrite(in_1, 0);
    digitalWrite(in_2, 1);
  }
}

void Motor::stop()
{
  digitalWrite(in_1, 0);
  digitalWrite(in_2, 0);
}
