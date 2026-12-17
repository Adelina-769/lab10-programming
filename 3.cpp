#include <windows.h> 
#include <iostream>
#include <fstream>
#include <string>
#include <vector>

void analyzePurchases(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Файл " << filename << " не найден!\n";
        return;
    }

    std::string line;
    double totalCost = 0.0;
    std::vector<std::string> expensiveItems;
    std::vector<std::string> errors; // Вектор для хранения ошибок
    bool hasValidItems = false; 

    while (std::getline(file, line)) {
        if (line.empty()) continue;

        size_t commaPos = line.find(',');
        if (commaPos == std::string::npos) {
            // Записываем ошибку в вектор, а не выводим сразу
            errors.push_back("Пропущено некорректное значение: '" + line + "'");
            continue;
        }

        std::string name = line.substr(0, commaPos);
        std::string priceStr = line.substr(commaPos + 1);

        try {
            double price = std::stod(priceStr);
            hasValidItems = true; 
            totalCost += price;

            if (price > 1000) {
                expensiveItems.push_back(name + " (" + priceStr + " руб.)");
            }
        } catch (const std::invalid_argument& e) {
            errors.push_back("Пропущено некорректное значение: '" + line + "'");
        }
    }

    // Логика вывода
    if (!hasValidItems) {
        std::cout << "В списке нет корректных значений\n";
    } else {
        // Выводим накопленные ошибки
        for (const std::string& err : errors) {
            std::cout << err << "\n";
        }

        if (expensiveItems.empty()) {
            std::cout << "Ваш список пуст (нет покупок дороже 1000 руб.)\n";
        } else {
            std::cout << "Общая стоимость покупок: " << totalCost << " руб.\n";
            std::cout << "Покупки дороже 1000 руб.:\n";
            for (const std::string& item : expensiveItems) {
                std::cout << "- " << item << "\n";
            }
        }
    }
}

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    analyzePurchases("purchases.txt");
    return 0;
}