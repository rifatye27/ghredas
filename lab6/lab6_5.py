a = [1, 2, 3, 4, 5, 6]
b = [4, 5, 6, 7, 8, 9]

print("Список A:", a)
print("Список B:", b)

# Объединение (без дубликатов, сохраняя порядок)
union = list(dict.fromkeys(a + b))
print("Объединение:", union)

# Пересечение
intersection = [x for x in a if x in b]
print("Пересечение:", intersection)

# Разность (A - B)
difference = [x for x in a if x not in b]
print("Разность (A \\ B):", difference)
