#include <iostream>
#include <string>
#include <vector>
#include <windows.h>

// Сумма цифр числа
int digitSum(int n) {
    if (n < 10) return n;                 // базовый случай
    return n % 10 + digitSum(n / 10);     // последняя цифра + сумма остальных
}

// Переворот строки
std::string reverseStr(const std::string& s) {
    if (s.size() <= 1) return s;
    return reverseStr(s.substr(1)) + s[0];
}

// Проверка палиндрома (рекурсивно)
bool isPalindrome(const std::string& s, int left, int right) {
    if (left >= right) return true;
    if (s[left] != s[right]) return false;
    return isPalindrome(s, left + 1, right - 1);
}

// Бинарный поиск в отсортированном векторе
int binarySearch(const std::vector<int>& arr, int target, int left, int right) {
    if (left > right) return -1;          // не найдено
    int mid = left + (right - left) / 2;
    if (arr[mid] == target) return mid;
    if (arr[mid] > target)
        return binarySearch(arr, target, left, mid - 1);
    return binarySearch(arr, target, mid + 1, right);
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::cout << "Сумма цифр 12345: " << digitSum(12345) << "\n";
    std::cout << "Переворот 'hello': " << reverseStr("hello") << "\n";

    std::string p = "radar";
    std::cout << p << (isPalindrome(p, 0, (int)p.size() - 1) ? " — палиндром" : " — не палиндром") << "\n";

    std::vector<int> arr = {1, 3, 5, 7, 9, 11, 13};
    int idx = binarySearch(arr, 7, 0, (int)arr.size() - 1);
    std::cout << "Индекс 7: " << idx << "\n";
    return 0;
}
