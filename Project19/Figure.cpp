#include <iostream>

#include "../Project19/Figure.h"

using namespace std;

void Figure::SetDimension(const double value1)
{
    SetDimension(value1, value1);
}

void Figure::SetDimension(const double value1, const double value2)
{
    m_value1 = value1;
    m_value2 = value2;
}

void Figure::ShowArea() const
{
    cout << "Value is undefined" << endl;
}

Figure::Figure(double m_value1, double m_value2) {
    this->m_value1 = m_value1;
    this->m_value2 = m_value2;
}
