#include <iostream>

#include "../Project19/Circle.h"
#include "../Project19/Figure.h"
#include "../Project19/Square.h"
#include "../Project19/Triangle.h"
#include "../Project19/Rhombus.h"
#include "../Project19/Paralelegram.h"

void PrintFigures() {
    std::cout << "[1] > Circle\n"
        << "[2] > Parallelogram\n"
        << "[3] > Square\n"
        << "[4] > Triangle\n"
        << "[5] > Rhombus\n";
}

int main() {

    Figure* figure = nullptr;
    int figure_choice = 0;
    std::cout << "Enter figure choice (1-5): "; std::cin >> figure_choice;
    switch (figure_choice) {
    case 1:
        figure = new Circle(43, 23);
        break;

    case 2:
        figure = new Parallelogram(10, 20, 7);
        break;

    case 3:
        figure = new Square(15, 15);
        break;

    case 4:
        figure = new Triangle(10, 12);
        break;

    case 5:
        figure = new Rhombus(8, 14, 5, 7);
        break;

    default:
        std::cout << "Invalid choice.\n";
        return 0;
    }

    figure->ShowArea();
    delete figure;

    return 0;
}