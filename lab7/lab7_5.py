data = [
    ("Иван", 25, 4.50),
    ("Мария", 22, 4.85),
    ("Пётр", 30, 4.20),
    ("Анна", 20, 4.95)
]

print(f"{'Имя':<12} {'Возраст':<12} {'Балл':<10}")
print("-" * 34)

total = 0
for name, age, score in data:
    print(f"{name:<12} {age:<12} {score:.2f}")
    total += score

print("-" * 34)
print(f"{'Средний балл':<24} {total / len(data):.2f}")
