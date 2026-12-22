import csv
from collections import defaultdict

# Словарь: ФИО -> список оценок
scores = defaultdict(list)

# Читаем CSV через DictReader (ключи — названия колонок)
with open("grades.csv", "r", encoding="utf-8") as file:
    reader = csv.DictReader(file)
    for row in reader:
        # Добавляем оценку в список для конкретного студента
        scores[row["ФИО"]].append(int(row["Оценка"]))

# Выводим средний балл каждого студента
print("Средний балл студентов:")
for name, marks in scores.items():
    avg = sum(marks) / len(marks)
    print(f"{name}: {avg:.2f}")