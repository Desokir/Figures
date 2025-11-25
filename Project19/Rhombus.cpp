
#include "../Project19/Rhombus.h"

#include <iostream>
#include <ostream>

Rhombus::Rhombus(double m_value1, double m_value2, double d1, double d2)
    : Figure(m_value1, m_value2) {
    this->d1 = d1;
    this->d2 = d2;
}

void Rhombus::ShowArea() const {
    std::cout << "Area of rhombus: " << (d1 * d2) / 2 << std::endl;
}

