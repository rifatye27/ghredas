#include <iostream>
#include <string>
#include <sstream>   // stringstream — поток на основе строки
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::string text;
    std::cout << "Введите строку: ";
    // getline читает всю строку до \n (в отличие от >>)
    std::getline(std::cin, text);

    std::stringstream ss(text);  // оборачиваем строку в поток
    std::string word;
    int count = 0;
    // >> из потока извлекает следующее «слово» (до пробела)
    while (ss >> word) {
        ++count;
    }

    std::cout << "Количество слов: " << count << "\n";
    return 0;
}
