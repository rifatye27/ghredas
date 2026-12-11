#include <iostream>
#include <vector>
#include <unordered_map>  // хеш-таблица: ключ → значение, O(1) в среднем
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::vector<int> numbers = {1, 3, 5, 3, 7, 1, 9, 5, 3, 2};
    std::cout << "Список: ";
    for (int x : numbers) std::cout << x << " ";
    std::cout << "\n";

    // Подсчёт частоты каждого числа
    std::unordered_map<int, int> count;
    for (int x : numbers) {
        count[x]++;  // если ключа нет — создаётся со значением 0, потом +1
    }

    std::cout << "Дубликаты: ";
    bool first = true;
    // structured binding (C++17): распаковка пары [ключ, значение]
    for (const auto& [val, cnt] : count) {
        if (cnt > 1) {  // дубликат — встречается больше одного раза
            if (!first) std::cout << ", ";
            std::cout << val << " (" << cnt << " раз)";
            first = false;
        }
    }
    std::cout << "\n";

    return 0;
}
