#include "math_utils.h"
#include <stdexcept>

namespace math_utils {
    int add(int a, int b) {
        return a + b;
    }

    int subtract(int a, int b) {
        return a - b;
    }

    int multiply(int a, int b) {
        return a * b;
    }

    double divide(double a, double b) {
        if (b == 0.0) {
            throw std::invalid_argument("Деление на ноль");
        }
        return a / b;
    }

    long long power(int base, int exp) {
        long long result = 1;
        for (int i = 0; i < exp; ++i) {
            result *= base;
        }
        return result;
    }
}