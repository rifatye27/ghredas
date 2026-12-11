#include <iostream>
#include <vector>
#include <algorithm>  // find
#include <windows.h>

void printVec(const std::vector<int>& v, const std::string& title) {
    std::cout << title;
    for (int x : v) std::cout << x << " ";
    std::cout << "\n";
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::vector<int> a = {1, 2, 3, 4, 5, 6};
    std::vector<int> b = {4, 5, 6, 7, 8, 9};

    printVec(a, "Список A: ");
    printVec(b, "Список B: ");

    // Объединение: все уникальные элементы из A и B
    std::vector<int> uni = a;
    for (int x : b) {
        // добавляем только если ещё нет в результате
        if (std::find(uni.begin(), uni.end(), x) == uni.end()) {
            uni.push_back(x);
        }
    }
    printVec(uni, "Объединение: ");

    // Пересечение: элементы, которые есть и в A, и в B
    std::vector<int> inter;
    for (int x : a) {
        if (std::find(b.begin(), b.end(), x) != b.end()) {
            inter.push_back(x);
        }
    }
    printVec(inter, "Пересечение: ");

    // Разность A \\ B: элементы A, которых нет в B
    std::vector<int> diff;
    for (int x : a) {
        if (std::find(b.begin(), b.end(), x) == b.end()) {
            diff.push_back(x);
        }
    }
    printVec(diff, "Разность (A \\ B): ");

    return 0;
}
