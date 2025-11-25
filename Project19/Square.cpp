#include "../Project19/Square.h"
#include <iostream>

Square::Square(double m_value1, double m_value2)
    : Figure{ m_value1, m_value2 } {}

void Square::ShowArea() const {
    std::cout << "Area of square: " << m_value1 * m_value2 << std::endl;
}
