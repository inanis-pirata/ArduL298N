#include "Motor.hpp"

#define A_EN 3
#define A_IN1 2
#define A_IN2 4
#define B_EN 6
#define B_IN1 7
#define B_IN2 8

Motor m_l(A_EN, A_IN1, A_IN2);
Motor m_r(B_EN, B_IN1, B_IN2);

extern Motor m_l, m_r;