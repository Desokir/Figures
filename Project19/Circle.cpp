#include <iostream>

#include "../Project19/Circle.h"

Circle::Circle(double m_value1, double m_value2)
    : Figure(m_value1, m_value2) {}

void Circle::ShowArea() const
{
    std::cout << "Square of circle: " << 3.14159 * m_value1 * m_value2 << std::endl;
}
