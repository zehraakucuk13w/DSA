def binary_search(arr, target):
    left = 0
    right = len(arr) - 1
    
    while left <= right:
        mid = (left + right) // 2
        
        if arr[mid] == target:
            return mid
        elif arr[mid] < target:
            left = mid + 1
        else:
            right = mid - 1
    
    return -1


def binary_search_recursive(arr, target, left, right):
    if left > right:
        return -1
    
    mid = (left + right) // 2
    
    if arr[mid] == target:
        return mid
    elif arr[mid] < target:
        return binary_search_recursive(arr, target, mid + 1, right)
    else:
        return binary_search_recursive(arr, target, left, mid - 1)


if __name__ == "__main__":
    arr = [2, 5, 8, 12, 16, 23, 38, 56, 72, 91]
    
    print("Sorted Array:", arr)
    
    target = 23
    result = binary_search(arr, target)
    print(f"Iterative - Search {target}: index {result}")
    
    target = 72
    result = binary_search_recursive(arr, target, 0, len(arr) - 1)
    print(f"Recursive - Search {target}: index {result}")
    
    target = 100
    result = binary_search(arr, target)
    print(f"Search {target}: index {result}")
