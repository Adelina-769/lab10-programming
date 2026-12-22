#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>

void filterErrors(const std::string& inputFile, const std::string& outputFile) {
    // Открываем исходный файл для чтения
    std::ifstream fin(inputFile);
    if (!fin.is_open()) {
        std::cerr << "Файл " << inputFile << " не найден!\n";
        return;
    }

    // Открываем выходной файл для записи
    std::ofstream fout(outputFile);
    if (!fout.is_open()) {
        std::cerr << "Не удалось создать " << outputFile << "!\n";
        return;
    }

    std::string line;
    // Читаем построчно
    while (std::getline(fin, line)) {
        // Если строка содержит "ERROR" — записываем её в выходной файл
        if (line.find("ERROR") != std::string::npos) {
            fout << line << "\n";
        }
    }

    fin.close();
    fout.close();
    std::cout << "Отфильтровано. Результат в " << outputFile << "\n";
}

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    // Читаем app.log, записываем только строки с ошибками в errors.log
    filterErrors("app.log", "errors.log");

    return 0;
}