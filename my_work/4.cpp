#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>

// Функция добавления строки в файл в режиме добавления
void addNote(const std::string& text) {
    // std::ios::app открывает файл для добавления в конец
    std::ofstream file("notes.txt", std::ios::app);
    if (!file.is_open()) {
        std::cerr << "Ошибка открытия файла для записи!\n";
        return;
    }
    // Записываем текст и перевод строки
    file << text << "\n";
    file.close();
}

// Функция чтения и вывода всех записей
void readNotes(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cout << "Файл " << filename << " ещё не создан.\n";
        return;
    }

    std::string line;
    int lineNum = 0;
    std::cout << "\n--- Все записи ---\n";
    // Читаем файл построчно
    while (std::getline(file, line)) {
        lineNum++;
        std::cout << lineNum << ": " << line << "\n";
    }
    file.close();
}

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    std::string userText;
    std::cout << "Введите строку для добавления в notes.txt: ";
    std::getline(std::cin, userText); // Читаем строку с пробелами

    addNote(userText); // Добавляем запись
    readNotes("notes.txt");  // Читаем и выводим все записи

    return 0;
}