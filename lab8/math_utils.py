"""Модуль математических функций."""

def add(a, b):
    return a + b

def subtract(a, b):
    return a - b

def multiply(a, b):
    return a * b

def divide(a, b):
    if b == 0:
        raise ValueError("Деление на ноль")
    return a / b

def power(base, exp):
    result = 1
    for _ in range(exp):
        result *= base
    return result