import utils

while True:
    print("\n=== Меню ===")
    print("1. Проверка простоты")
    print("2. Факториал")
    print("3. Сумма цифр")
    print("0. Выход")
    
    choice = input("Выбор: ")
    
    if choice == "1":
        n = int(input("Число: "))
        print("Простое" if utils.is_prime(n) else "Составное")
    elif choice == "2":
        n = int(input("N: "))
        print(f"{n}! = {utils.factorial(n)}")
    elif choice == "3":
        n = int(input("Число: "))
        print(f"Сумма цифр: {utils.digit_sum(n)}")
    elif choice == "0":
        break
    else:
        print("Неверный пункт")