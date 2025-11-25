#pragma once
#include "Figure.h"

class Rhombus : public Figure {
    double d1 = 0;
    double d2 = 0;
public:

    Rhombus(double m_value1, double m_value2, double d1, double d2);

    void ShowArea() const;

};
