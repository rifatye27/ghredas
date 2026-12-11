matrix = [
    [1, 2, 3],
    [4, 5, 6],
    [7, 8, 9],
    [10, 11, 12]
]

print("Исходная матрица:")
for row in matrix:
    print(row)

# Транспонирование
rows = len(matrix)
cols = len(matrix[0])
transposed = [[matrix[i][j] for i in range(rows)] for j in range(cols)]

# Или короче: transposed = list(map(list, zip(*matrix)))

print("\nТранспонированная матрица:")
for row in transposed:
    print(row)
