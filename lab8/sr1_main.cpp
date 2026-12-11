#include <iostream>
#include "geometry.h"
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    using namespace geometry;
    std::cout << "Круг r=5: " << circleArea(5) << "\n";
    std::cout << "Прямоугольник 3x4: " << rectangleArea(3, 4) << "\n";
    std::cout << "Треугольник 3-4-5: " << triangleArea(3, 4, 5) << "\n";
    return 0;
}