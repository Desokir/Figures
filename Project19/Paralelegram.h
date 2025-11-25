#pragma once
#include "Figure.h"

class Parallelogram : public Figure {
    double height = 0;
public:
    void ShowArea() const;
    Parallelogram(double m_value1, double m_value2, double height);


};


