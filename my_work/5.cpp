#include <windows.h>
#include <iostream>
#include <fstream>
#include <vector>
#include <random>
#include <numeric>
#include <iomanip>

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    
    // 1. Создаём файл numbers.txt со случайными числами
    std::ofstream outFile("numbers.txt");
    if (!outFile.is_open()) {
        std::cerr << "Ошибка создания numbers.txt!\n";
        return 1;
    }

    // Инициализация генератора случайных чисел
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(1, 100);

    // Записываем 10 случайных чисел
    for (int i = 0; i < 10; ++i) {
        outFile << dist(gen) << "\n";
    }
    outFile.close();

    // 2. Читаем числа из файла
    std::ifstream inFile("numbers.txt");
    if (!inFile.is_open()) {
        std::cerr << "Ошибка чтения numbers.txt!\n";
        return 1;
    }

    std::vector<int> numbers;
    int num;
    while (inFile >> num) {
        numbers.push_back(num); // Добавляем число в вектор
    }
    inFile.close();

    if (numbers.empty()) {
        std::cerr << "Файл пуст!\n";
        return 1;
    }

    // 3. Считаем сумму и среднее
    double sum = std::accumulate(numbers.begin(), numbers.end(), 0.0);
    double avg = sum / numbers.size();

    // 4. Записываем результат в result.txt
    std::ofstream resFile("result.txt");
    resFile << "Сумма: " << sum << "\n";
    resFile << "Среднее: " << std::fixed << std::setprecision(2) << avg << "\n";
    resFile.close();

    std::cout << "Сумма: " << sum << ", Среднее: " << avg << "\n";
    return 0;
}