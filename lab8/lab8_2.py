def factorial(n: int) -> int:
    """Рекурсивный факториал. Базовый случай: n <= 1."""
    if n <= 1:
        return 1
    return n * factorial(n - 1)

n = int(input("Введите N: "))
if n < 0:
    print("Факториал определён только для n >= 0")
else:
    print(f"{n}! = {factorial(n)}")
