#include <iostream>
#include <string>
#include <cctype>    // isalnum, tolower — работа с символами
#include <algorithm> // reverse — переворот диапазона
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::string text;
    std::cout << "Введите строку: ";
    std::getline(std::cin, text);

    // Очистка: оставляем только буквы/цифры + нижний регистр
    std::string cleaned;
    for (char c : text) {
        // unsigned char — корректная работа isalnum/tolower с кириллицей/расширенным ASCII
        if (std::isalnum(static_cast<unsigned char>(c))) {
            cleaned += static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
        }
    }

    std::string reversed = cleaned;
    std::reverse(reversed.begin(), reversed.end());  // переворот на месте

    if (cleaned == reversed) {
        std::cout << "Это палиндром\n";
    } else {
        std::cout << "Это не палиндром\n";
    }
    return 0;
}
