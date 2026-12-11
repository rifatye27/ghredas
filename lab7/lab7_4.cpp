#include <iostream>
#include <string>
#include <regex>     // регулярные выражения (C++11)
#include <windows.h>

bool isValidEmail(const std::string& s) {
    // R"(...)" — raw-строка (не нужно экранировать \)
    // \w — буква/цифра/_; .+ - допустимы в локальной части
    static const std::regex re(R"([\w.+-]+@[\w-]+\.[\w.-]+)");
    return std::regex_match(s, re);  // вся строка должна совпасть с шаблоном
}

bool isValidPhone(const std::string& s) {
    // +7 или 8, затем 10 цифр; допускаем пробелы, (), -
    static const std::regex re(R"((\+7|8)[\s\-]?\(?\d{3}\)?[\s\-]?\d{3}[\s\-]?\d{2}[\s\-]?\d{2})");
    return std::regex_match(s, re);
}

bool isValidUrl(const std::string& s) {
    // http:// или https:// + домен + опциональный путь
    static const std::regex re(R"(https?://[\w.-]+(?:/[\w./-]*)?)");
    return std::regex_match(s, re);
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::string email, phone, url;
    std::cout << "Email: ";
    std::getline(std::cin, email);
    std::cout << "Телефон: ";
    std::getline(std::cin, phone);
    std::cout << "URL: ";
    std::getline(std::cin, url);

    std::cout << "Email: " << (isValidEmail(email) ? "корректен" : "некорректен") << "\n";
    std::cout << "Телефон: " << (isValidPhone(phone) ? "корректен" : "некорректен") << "\n";
    std::cout << "URL: " << (isValidUrl(url) ? "корректен" : "некорректен") << "\n";
    return 0;
}
