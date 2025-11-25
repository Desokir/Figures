#pragma once

#include "Figure.h"

class Rectangle : public Figure
{
public:
    Rectangle(double m_value1, double m_value2);
    void ShowArea() const;
};