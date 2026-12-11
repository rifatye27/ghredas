# Задача: табуляция функции y = sin(x) от 0 до π с шагом π/10
import math

print(f"{'x':>8} {'sin(x)':>10}")
print("-" * 20)

for i in range(11):
    x = i * math.pi / 10
    y = math.sin(x)
    print(f"{x:8.4f} {y:10.4f}")
