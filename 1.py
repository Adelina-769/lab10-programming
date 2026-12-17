# Функция для чтения файла и вывода строк, содержащих слово "ERROR"
def filter_errors(filename: str) -> None:
    try:
        # Открываем файл для чтения в кодировке UTF-8
        # Контекстный менеджер with автоматически закроет файл
        with open(filename, "r", encoding="utf-8") as file:
            for line_num, line in enumerate(file, 1):
                if "ERROR" in line:
                     # Выводим номер строки и саму строку без лишних пробелов и \n
                    print(f"Строка {line_num}: {line.strip()}")
    except FileNotFoundError:
        print(f"Файл {filename} не найден!")
        
# Использование
filter_errors("app.log")