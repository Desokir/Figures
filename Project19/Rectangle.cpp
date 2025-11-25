#include <iostream>

#include "../Project19/Rectangle.h"


Rectangle::Rectangle(double m_value1, double m_value2)
    : Figure(m_value1, m_value2) {}

void Rectangle::ShowArea() const
{
    std::cout << "Square of rectangle: " << m_value1 * m_value2 << std::endl;
}
