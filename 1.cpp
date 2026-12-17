#include <iostream> 
#include <fstream>
#include <string>
#include <windows.h>


// Функция читает файл и выводит строки, где встречается "ERROR"
void filterErrors(const std::string& filename) {
    // Открываем файл для чтения
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Файл " << filename << " не найден!\n";
        return;
    }

    std::string line;
    int lineNum = 0;
    // Читаем файл построчно, пока есть строки
    while (std::getline(file, line)) {
        lineNum++;
        // Ищем подстроку "ERROR" в текущей строке
        // std::string::npos означает "не найдено"
        if (line.find("ERROR") != std::string::npos) {
            std::cout << "Строка " << lineNum << ": " << line << "\n";
        }
    }
}

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    filterErrors("app.log");
    return 0;
}