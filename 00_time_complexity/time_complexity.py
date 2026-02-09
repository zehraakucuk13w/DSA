import time

# O(1) - Constant
def constant(arr):
    return arr[0]

# O(log n) - Logarithmic
def logarithmic(n):
    count = 0
    while n > 1:
        n //= 2
        count += 1
    return count

# O(n) - Linear
def linear(arr):
    total = 0
    for x in arr:
        total += x
    return total

# O(n log n)
def n_log_n(arr):
    if len(arr) <= 1:
        return arr
    mid = len(arr) // 2
    left = n_log_n(arr[:mid])
    right = n_log_n(arr[mid:])
    return merge(left, right)

def merge(left, right):
    result = []
    i = j = 0
    while i < len(left) and j < len(right):
        if left[i] <= right[j]:
            result.append(left[i])
            i += 1
        else:
            result.append(right[j])
            j += 1
    result.extend(left[i:])
    result.extend(right[j:])
    return result

# O(n^2) - Quadratic
def quadratic(arr):
    count = 0
    for i in range(len(arr)):
        for j in range(len(arr)):
            count += 1
    return count

# O(2^n) - Exponential
def exponential(n):
    if n <= 1:
        return n
    return exponential(n-1) + exponential(n-2)


if __name__ == "__main__":
    arr = list(range(1000))
    
    print("TIME COMPLEXITY EXAMPLES")
    print("-" * 30)
    print(f"O(1) - First element: {constant(arr)}")
    print(f"O(log n) - Steps for 1000: {logarithmic(1000)}")
    print(f"O(n) - Sum of 1000 elements: {linear(arr)}")
    print(f"O(n^2) - Operations for n=10: {quadratic(list(range(10)))}")
    print(f"O(2^n) - Fibonacci(20): {exponential(20)}")
