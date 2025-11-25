#pragma once

#include "Figure.h"

class Triangle :
    public Figure
{
public:

    void ShowArea() const;
    Triangle(double m_value1, double m_value2);
};