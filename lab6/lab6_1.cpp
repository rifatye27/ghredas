#include <iostream>
#include <vector>
#include <algorithm>   // sort, min_element, max_element, find
#include <numeric>     // accumulate — сумма элементов диапазона
#include <random>      // генератор случайных чисел
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n;
    std::cout << "Введите N: ";
    std::cin >> n;

    std::vector<int> numbers;
    // Mersenne Twister — качественный ГПСЧ
    std::mt19937 gen(std::random_device{}());
    // Равномерное распределение целых от 1 до 20
    std::uniform_int_distribution<int> dist(1, 20);

    for (int i = 0; i < n; ++i) {
        numbers.push_back(dist(gen));  // добавляем случайное число
    }

    std::cout << "Исходный список: ";
    for (int x : numbers) std::cout << x << " ";  // range-based for
    std::cout << "\n";

    // accumulate — суммирует все элементы, начальное значение 0LL
    long long sum = std::accumulate(numbers.begin(), numbers.end(), 0LL);
    double avg = static_cast<double>(sum) / numbers.size();
    // min_element / max_element возвращают итератор → разыменовываем *
    int mn = *std::min_element(numbers.begin(), numbers.end());
    int mx = *std::max_element(numbers.begin(), numbers.end());

    std::cout << "Сумма: " << sum << "\n";
    std::cout << "Среднее: " << avg << "\n";
    std::cout << "Минимум: " << mn << "\n";
    std::cout << "Максимум: " << mx << "\n";

    std::vector<int> sorted = numbers;  // копия, чтобы не менять исходный
    std::sort(sorted.begin(), sorted.end());  // сортировка по возрастанию
    std::cout << "Отсортированный: ";
    for (int x : sorted) std::cout << x << " ";
    std::cout << "\n";

    // Удаление дубликатов с сохранением порядка первого появления
    std::vector<int> unique;
    for (int x : numbers) {
        // find возвращает end(), если элемент ещё не встречался
        if (std::find(unique.begin(), unique.end(), x) == unique.end()) {
            unique.push_back(x);
        }
    }
    std::cout << "Без дубликатов: ";
    for (int x : unique) std::cout << x << " ";
    std::cout << "\n";

    return 0;
}
