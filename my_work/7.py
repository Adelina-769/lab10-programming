def filter_errors(input_file: str, output_file: str) -> None:
    """Читает input_file и записывает строки с ERROR в output_file."""
    try:
        # Открываем исходный файл для чтения
        with open(input_file, "r", encoding="utf-8") as fin:
            # Открываем новый файл для записи
            with open(output_file, "w", encoding="utf-8") as fout:
                for line in fin:
                    # Если в строке есть слово ERROR — записываем её в выходной файл
                    if "ERROR" in line:
                        fout.write(line)
        print(f"Отфильтровано. Результат в {output_file}")
    except FileNotFoundError:
        print(f"Файл {input_file} не найден!")

# Запуск: читаем app.log, пишем только ошибки в errors.log
filter_errors("app.log", "errors.log")