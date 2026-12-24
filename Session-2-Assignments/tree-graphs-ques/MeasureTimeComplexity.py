# Can only identify three time complexities: 1, n, n^2. Not very reliable

import time

def constant(arr):
    return 1 + 2


def linear(arr):
    for i in range(len(arr)):
        arr[i] += 1


def quadratic(arr):
    i = 0
    while (i < len(arr)):
        for j in range(len(arr)):
            pass
        i += 1


def calculate_time(func, input_sizes, reps=10):

    print(f"\nFunction: {func.__name__} \n")

    previous_time = None
    previous_input = None
    growth = []

    for n in input_sizes:
        times = []

        for _ in range(reps):

            arr = [0] * n

            start = time.perf_counter_ns()
            func(arr)
            end = time.perf_counter_ns()

            times.append(end - start)

        avg_time = sum(times) / reps

        print(f"Input: {n} | Time: {avg_time} ns", end="")

        if previous_time is not None and previous_time > 0:
            time_growth = avg_time / previous_time
            growth.append(time_growth)

            input_growth = n / previous_input

            print(f" | Time growth: {time_growth}x | Input growth: {input_growth}x")
        else:
            print()

        previous_time = avg_time
        previous_input = n


    avg_growth = sum(growth) / len(growth)

    print(f"\nAverage time growth: {avg_growth}x")

    if 0.8 <= avg_growth <= 1.3:
        print("Estimated complexity: O(1)")

    elif 1.5 <= avg_growth <= 2.8:
        print("Estimated complexity: O(n)")

    elif 3.0 <= avg_growth <= 5.5:
        print("Estimated complexity: O(n²)")

    else:
        print("Unable to determine complexity")



input_sizes = [100, 200, 400, 800, 1600, 3200, 6400, 12800]

calculate_time(constant, input_sizes)
calculate_time(linear, input_sizes)
calculate_time(quadratic, input_sizes)
