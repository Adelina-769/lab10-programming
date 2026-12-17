def analyze_purchases(filename: str) -> None:
    total_cost = 0.0
    expensive_items = []
    has_valid_items = False 
    errors = [] # Создаем список для хранения сообщений об ошибках

    try:
        with open(filename, "r", encoding="utf-8") as file:
            for line_num, line in enumerate(file, 1):
                    line = line.strip()
                    if not line: 
                        continue

                    try:
                        parts = line.split(",")
                        if len(parts) != 2:
                            raise ValueError("Неверный формат")
                        
                        name = parts[0].strip()
                        price = float(parts[1].strip())
                        
                        has_valid_items = True 
                        total_cost += price
                        
                        if price > 1000:
                            expensive_items.append(f"{name} ({price} руб.)")
                    
                    except ValueError:
                        # Вместо print() сохраняем ошибку в список
                        errors.append(f"Строка {line_num}: Пропущено некорректное значение: '{line}'")
                        
    except FileNotFoundError:
        print(f"Файл {filename} не найден!")
        return

    # Логика вывода
    if not has_valid_items:
        # Если нет ни одного правильного числа, выводим только это
        print("В списке нет корректных значений")
    else:
    # Если есть правильные числа, выводим ошибки (если они были)
        for err in errors:
            print(err)
        
        if not expensive_items:
            print("Ваш список пуст (нет покупок дороже 1000 руб.)")
        else:
            print(f"Общая стоимость покупок: {total_cost:.2f} руб.")
            print("Покупки дороже 1000 руб.:")
            for item in expensive_items:
                print(f"- {item}")

analyze_purchases("purchases.txt")