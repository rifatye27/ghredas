from collections import Counter

numbers = [1, 3, 5, 3, 7, 1, 9, 5, 3, 2]
print("Список:", numbers)

count = Counter(numbers)
duplicates = {val: cnt for val, cnt in count.items() if cnt > 1}

print("Дубликаты:")
for val, cnt in duplicates.items():
    print(f"  {val} — {cnt} раз")
