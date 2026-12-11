def calculate_y(x):
    return x**2 - 2*x + 1

print(f"{'x':>3} | {'y':>5}")
print("-" * 11)

for x in range(-5, 6):
    y = calculate_y(x)
    print(f"{x:>3} | {y:>5}")
