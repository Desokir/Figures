#pragma once


#include "Figure.h"

class Circle :
    public Figure
{
public:
    Circle(double m_value1, double m_value2);
    void ShowArea() const;
};