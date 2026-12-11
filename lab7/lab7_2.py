text = input("Введите строку: ")

# Оставляем только буквы и цифры, нижний регистр
cleaned = ''.join(c.lower() for c in text if c.isalnum())

if cleaned == cleaned[::-1]:
    print("Это палиндром")
else:
    print("Это не палиндром")
