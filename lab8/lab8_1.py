import math

def is_prime(n: int) -> bool:
    """Проверка, является ли число простым."""
    if n < 2:
        return False
    if n == 2:
        return True
    if n % 2 == 0:
        return False
    for i in range(3, int(math.sqrt(n)) + 1, 2):
        if n % i == 0:
            return False
    return True

n = int(input("Введите число: "))
if is_prime(n):
    print(f"{n} — простое число")
else:
    print(f"{n} — составное число")
