#include <iostream>

#include "../Project19/Triangle.h"


void Triangle::ShowArea() const
{
    std::cout << "Square of triangle: " << 0.5 * m_value1 * m_value2 << std::endl;
}

Triangle::Triangle(double m_value1, double m_value2)
    : Figure{ m_value1, m_value2 } {}
