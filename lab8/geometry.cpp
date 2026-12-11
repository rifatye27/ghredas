#include "geometry.h"
#include <cmath>
#include <stdexcept>

namespace geometry {
    double circleArea(double r, double pi) {
        if (r < 0) throw std::invalid_argument("Отрицательный радиус");
        return pi * r * r;
    }

    double rectangleArea(double a, double b) {
        return a * b;
    }

    double triangleArea(double a, double b, double c) {
        double s = (a + b + c) / 2.0;
        return std::sqrt(s * (s - a) * (s - b) * (s - c));
    }
}