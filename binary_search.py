import random
import time
import matplotlib.pyplot as plt   

def binary_search(arr, n, key):
    left, right = 0, n - 1
    while left <= right:
        mid = left + (right - left) // 2
        if arr[mid] == key:
            return mid
        elif arr[mid] < key:
            left = mid + 1
        else:
            right = mid - 1
    return -1

def swap(arr, i, j):
    arr[i], arr[j] = arr[j], arr[i]

def partition(arr, low, high):
    pivot = arr[high]
    i = low - 1
    for j in range(low, high):
        if arr[j] <= pivot:
            i += 1
            swap(arr, i, j)
    swap(arr, i + 1, high)
    return i + 1

def quick_sort(arr, low, high):
    if low < high:
        pi = partition(arr, low, high)
        quick_sort(arr, low, pi - 1)
        quick_sort(arr, pi + 1, high)

def random_array_generator(n):
    return [random.randint(0, 9999) for _ in range(n)]

def measure_time(n, key):
    arr = random_array_generator(n)
    quick_sort(arr, 0, n - 1)

    start = time.time()
    for _ in range(10000):  
        binary_search(arr, n, key)
    end = time.time()

    return (end - start)

def main():
    sizes = [10,50,100,500,1000,3000,5000,6000,7000,8000]  
    times = []

    for n in sizes:
        key = random.randint(0, 9999)   
        t = measure_time(n, key)
        print(f"Array size: {n}, Key: {key}, Time: {t:.6f} sec")
        times.append(t)

    
    plt.plot(sizes, times, marker='o')
    plt.xlabel("Array Size (n)")
    plt.ylabel("Time (seconds)")
    plt.title("Binary Search Time vs Array Size (different keys)")
    plt.grid(True)
    plt.show()

if __name__ == "__main__":
    main()
