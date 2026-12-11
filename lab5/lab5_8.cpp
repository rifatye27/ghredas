#include <iostream>
#include <iomanip> 
int calculateY(int x) {
    return x * x - 2 * x + 1;
}
int main() {
    std::cout << std::setw(3) << "x" << " | " << std::setw(5) << "y" << std::endl;
    std::cout << "-----------" << std::endl;

    for (int x = -5; x <= 5; ++x) {
        int y = calculateY(x);
        std::cout << std::setw(3) << x << " | " << std::setw(5) << y << std::endl;
    }
    return 0;
}
