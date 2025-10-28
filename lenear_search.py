import random
import time
import matplotlib.pyplot as plt

def linear_search(arr, n, key):
    for i in range(n):
        if arr[i] == key:
            return i
    return -1

def random_array_generator(n):
    return [random.randint(0, 9999) for _ in range(n)]

def measure_time(n, key):
    arr = random_array_generator(n)

    start = time.time()
    for i in range(n):   
        index = linear_search(arr, n, key)
    end = time.time()

    time_taken = (end - start) / 1000.0  
    return index, time_taken

def main():
    sizes = [10,50,100,500,1000,3000,5000,6000,7000,8000]  
    times = []
    keys = []

    for n in sizes:
        key = random.randint(0, 9999)   
        keys.append(key)

        index, t = measure_time(n, key)
        print(f"Array size: {n}, Key: {key}, Time: {t:.6f} seconds, Index: {index}")
        times.append(t)

    plt.plot(sizes, times, marker='o', linestyle='-', color='b')
    plt.xlabel("Array size (n)")
    plt.ylabel("Time taken (seconds)")
    plt.title("Linear Search: Array size vs Time (different keys)")
    plt.grid(True)
    plt.show()

if __name__ == "__main__":
    main()
