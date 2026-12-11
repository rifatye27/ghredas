#include <iostream>
#include <string>
#include <cctype>    // isupper, islower
#include <windows.h>

std::string caesar(const std::string& text, int shift) {
    std::string result;
    for (char c : text) {
        if (std::isupper(static_cast<unsigned char>(c))) {
            // Сдвиг в алфавите A–Z: (позиция + shift) mod 26
            // +26 перед % — чтобы корректно работать с отрицательным сдвигом
            result += static_cast<char>('A' + (c - 'A' + shift + 26) % 26);
        } else if (std::islower(static_cast<unsigned char>(c))) {
            result += static_cast<char>('a' + (c - 'a' + shift + 26) % 26);
        } else {
            result += c;  // пробелы, цифры, знаки — без изменений
        }
    }
    return result;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::string text;
    int k;
    std::cout << "Введите текст: ";
    std::getline(std::cin, text);
    std::cout << "Сдвиг K: ";
    std::cin >> k;

    std::cout << "Результат: " << caesar(text, k) << "\n";
    return 0;
}
