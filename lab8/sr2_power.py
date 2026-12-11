def power_rec(base, exp):
    if exp == 0:
        return 1
    return base * power_rec(base, exp - 1)

def power_iter(base, exp):
    result = 1
    for _ in range(exp):
        result *= base
    return result

base, exp = 2, 20
print(f"Рекурсия:     {power_rec(base, exp)}")
print(f"Итерация:     {power_iter(base, exp)}")
print(f"Встроенная **: {base ** exp}")