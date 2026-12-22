def add_note(text: str) -> None:
    """Добавляет строку в файл notes.txt в режиме добавления."""
    # Режим 'a' открывает файл для добавления в конец
    with open("notes.txt", "a", encoding="utf-8") as file:
        # Записываем текст и символ перевода строки
        file.write(text + "\n")

def read_notes(filename: str) -> None:
    """Читает файл и выводит все записи на экран."""
    try:
        # Открываем файл для чтения в UTF-8
        with open(filename, "r", encoding="utf-8") as file:
            print("\n--- Все записи ---")
            # Читаем построчно и выводим
            for line_num, line in enumerate(file, 1):
                print(f"{line_num}: {line.strip()}")
    except FileNotFoundError:
        print(f"Файл {filename} ещё не создан.")

# Запрос у пользователя строки и сохранение
user_text = input("Введите строку для добавления в notes.txt: ")
add_note(user_text)
read_notes("notes.txt")