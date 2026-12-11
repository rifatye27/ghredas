def digit_sum(n: int) -> int:
    if n < 10:
        return n
    return n % 10 + digit_sum(n // 10)

def reverse_str(s: str) -> str:
    if len(s) <= 1:
        return s
    return reverse_str(s[1:]) + s[0]

def is_palindrome(s: str, left: int = 0, right: int = None) -> bool:
    if right is None:
        right = len(s) - 1
    if left >= right:
        return True
    if s[left] != s[right]:
        return False
    return is_palindrome(s, left + 1, right - 1)

def binary_search(arr, target, left=0, right=None):
    if right is None:
        right = len(arr) - 1
    if left > right:
        return -1
    mid = (left + right) // 2
    if arr[mid] == target:
        return mid
    if arr[mid] > target:
        return binary_search(arr, target, left, mid - 1)
    return binary_search(arr, target, mid + 1, right)

print(f"Сумма цифр 12345: {digit_sum(12345)}")
print(f"Переворот 'hello': {reverse_str('hello')}")
print(f"radar — {'палиндром' if is_palindrome('radar') else 'не палиндром'}")
arr = [1, 3, 5, 7, 9, 11, 13]
print(f"Индекс 7: {binary_search(arr, 7)}")
