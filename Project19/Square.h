#pragma once
#include "Figure.h"


class Square : public Figure {
public:
    Square(double m_value1, double m_value2);
    void ShowArea() const;


};
