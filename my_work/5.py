import random

# 1. Создаём файл numbers.txt со случайными числами
with open("numbers.txt", "w", encoding="utf-8") as file:
    # Генерируем 10 случайных целых чисел от 1 до 100
    for _ in range(10):
        num = random.randint(1, 100)
        file.write(f"{num}\n")  # Каждое число с новой строки

# 2. Читаем числа из файла и считаем сумму/среднее
numbers = []
with open("numbers.txt", "r", encoding="utf-8") as file:
    for line in file:
        # Преобразуем строку в число
        numbers.append(int(line.strip()))

# Вычисляем сумму и среднее
total = sum(numbers)
average = total / len(numbers) if numbers else 0

# 3. Записываем результат в result.txt
with open("result.txt", "w", encoding="utf-8") as file:
    file.write(f"Сумма: {total}\n")
    file.write(f"Среднее: {average:.2f}\n")

print(f"Сумма: {total}, Среднее: {average:.2f}")