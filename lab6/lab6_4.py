# (имя, возраст, средний балл)
students = [
    ("Иванов", 20, 4.5),
    ("Петров", 19, 4.8),
    ("Сидоров", 22, 3.9),
    ("Козлова", 21, 4.7),
    ("Смирнов", 20, 4.2)
]

print("Список студентов:")
for name, age, score in students:
    print(f"{name}, {age} лет, балл {score}")

# Самый старший
oldest = max(students, key=lambda s: s[1])
print(f"\nСамый старший: {oldest[0]} ({oldest[1]} лет)")

# С самым высоким баллом
best = max(students, key=lambda s: s[2])
print(f"Лучший балл: {best[0]} ({best[2]})")

# Средний возраст
avg_age = sum(s[1] for s in students) / len(students)
print(f"Средний возраст: {avg_age}")
