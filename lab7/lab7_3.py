def caesar(text, shift):
    result = []
    for c in text:
        if c.isupper():
            result.append(chr(ord('A') + (ord(c) - ord('A') + shift) % 26))
        elif c.islower():
            result.append(chr(ord('a') + (ord(c) - ord('a') + shift) % 26))
        else:
            result.append(c)
    return ''.join(result)

text = input("Введите текст: ")
k = int(input("Сдвиг K: "))
print("Результат:", caesar(text, k))
