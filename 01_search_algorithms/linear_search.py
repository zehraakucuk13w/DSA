def linear_search(arr, target):
    for i in range(len(arr)):
        if arr[i] == target:
            return i
    return -1


if __name__ == "__main__":
    arr = [64, 34, 25, 12, 22, 11, 90]
    
    print("Array:", arr)
    
    target = 22
    result = linear_search(arr, target)
    print(f"Search {target}: index {result}")
    
    target = 100
    result = linear_search(arr, target)
    print(f"Search {target}: index {result}")
