import re

def is_valid_email(s):
    return bool(re.fullmatch(r'[\w.+-]+@[\w-]+\.[\w.-]+', s))

def is_valid_phone(s):
    return bool(re.fullmatch(r'(\+7|8)[\s\-]?\(?\d{3}\)?[\s\-]?\d{3}[\s\-]?\d{2}[\s\-]?\d{2}', s))

def is_valid_url(s):
    return bool(re.fullmatch(r'https?://[\w.-]+(?:/[\w./-]*)?', s))

email = input("Email: ")
phone = input("Телефон: ")
url = input("URL: ")

print("Email:", "корректен" if is_valid_email(email) else "некорректен")
print("Телефон:", "корректен" if is_valid_phone(phone) else "некорректен")
print("URL:", "корректен" if is_valid_url(url) else "некорректен")
