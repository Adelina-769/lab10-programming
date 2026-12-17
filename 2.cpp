#include <windows.h>
#include <iostream>
#include <fstream>
#include <vector>
#include <numeric>
#include <algorithm>

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    // Открываем файл с числами
    std::ifstream file("numbers.txt");
    if (!file.is_open()) return 1;

    std::vector<double> numbers; // Вектор для чисел
    double num;

    // Читаем числа из файла (поток автоматически пропускает пробелы и \n)
    while (file >> num) { 
        numbers.push_back(num);
    }

    if (numbers.empty()) return 1;

    // std::accumulate суммирует все элементы вектора (начальное значение 0.0)
    double sum = std::accumulate(numbers.begin(), numbers.end(), 0.0);

    // Среднее = сумма / количество
    double avg = sum / numbers.size();

    // std::max_element возвращает итератор на максимальный элемент, * разыменовывает его
    double maxVal = *std::max_element(numbers.begin(), numbers.end());

    std::cout << "Сумма: " << sum << "\n";
    std::cout << "Среднее: " << avg << "\n";
    std::cout << "Максимум: " << maxVal << "\n";

    return 0;
}