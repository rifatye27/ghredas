#include <iostream>
#include <vector>
#include <windows.h>

// Вывод матрицы (вектор векторов)
void printMatrix(const std::vector<std::vector<int>>& m) {
    for (const auto& row : m) {
        for (int val : row) {
            std::cout << val << "\t";
        }
        std::cout << "\n";
    }
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    // Матрица 4×3: вектор строк, каждая строка — vector<int>
    std::vector<std::vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9},
        {10, 11, 12}
    };

    std::cout << "Исходная матрица:\n";
    printMatrix(matrix);

    int rows = matrix.size();       // число строк
    int cols = matrix[0].size();    // число столбцов
    // Создаём матрицу cols × rows, заполненную нулями
    std::vector<std::vector<int>> transposed(cols, std::vector<int>(rows));

    // Транспонирование: элемент [i][j] → [j][i]
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            transposed[j][i] = matrix[i][j];
        }
    }

    std::cout << "\nТранспонированная матрица:\n";
    printMatrix(transposed);

    return 0;
}
