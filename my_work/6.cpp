#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <map>
#include <vector>
#include <windows.h>

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    std::ifstream file("grades.csv");
    if (!file.is_open()) {
        std::cerr << "Ошибка: grades.csv не найден!\n";
        return 1;
    }

    // map: ФИО -> вектор оценок
    std::map<std::string, std::vector<int>> scores;
    std::string line;

    // Пропускаем строку заголовка
    std::getline(file, line);

    // Читаем каждую строку CSV
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string name, subject, gradeStr;

        // Разбиваем строку по запятой
        std::getline(ss, name, ',');
        std::getline(ss, subject, ',');
        std::getline(ss, gradeStr);

        // Преобразуем оценку в число и добавляем в вектор
        int grade = std::stoi(gradeStr);
        scores[name].push_back(grade);
    }
    file.close();

    // Выводим средний балл каждого студента
    std::cout << "Средний балл студентов:\n";
    for (const auto& entry : scores) {
        const std::string& name = entry.first;
        const std::vector<int>& marks = entry.second;

        int sum = 0;
        for (int m : marks) sum += m;
        double avg = static_cast<double>(sum) / marks.size();

        std::cout << name << ": " << avg << "\n";
    }

    return 0;
}