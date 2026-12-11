import random

n = int(input("Введите N: "))
numbers = [random.randint(1, 20) for _ in range(n)]

print("Исходный список:", numbers)
print("Сумма:", sum(numbers))
print("Среднее:", sum(numbers) / len(numbers))
print("Минимум:", min(numbers))
print("Максимум:", max(numbers))

sorted_list = sorted(numbers)
print("Отсортированный:", sorted_list)

# Удаление дубликатов с сохранением порядка
unique = []
for x in numbers:
    if x not in unique:
        unique.append(x)
print("Без дубликатов:", unique)
