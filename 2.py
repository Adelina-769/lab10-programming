# Функция читает числа из файла и возвращает словарь со статистикой
def analyze_numbers(filename: str) -> dict:
    numbers = [] # Список для хранения корректных чисел
    try:
        # Открываем файл для чтения
        with open(filename, "r", encoding="utf-8") as file:
            # Читаем каждую строку файла
            for line in file:
                try:
                    # Пытаемся преобразовать строку в число с плавающей точкой
                    num = float(line.strip())
                    numbers.append(num)
                except ValueError:
                    # Если преобразовать не удалось — пропускаем строку
                    print(f"Пропущено некорректное значение: {line.strip()}")
    except FileNotFoundError:
        return {"error": "Файл не найден"}
    
    if not numbers:
        return {"error": "Нет корректных чисел"}
    
    return {
        "sum": sum(numbers),
        "average": sum(numbers) / len(numbers),
        "max": max(numbers),
        "min": min(numbers)
    }

print(analyze_numbers("numbers.txt"))