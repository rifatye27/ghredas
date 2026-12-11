import math

def circle_area(r, pi=math.pi):
    """Площадь круга. pi по умолчанию — math.pi"""
    if r < 0:
        raise ValueError("Отрицательный радиус")
    return pi * r * r

def rectangle_area(a, b):
    return a * b

def triangle_area(a, b, c):
    """Площадь треугольника по формуле Герона"""
    s = (a + b + c) / 2
    return math.sqrt(s * (s - a) * (s - b) * (s - c))