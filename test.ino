#include "L298N.h"

void setup()
{
}

void loop()
{
    m_l.set_speed(10);
    m_l.run(1);
    delay(1000);
}
