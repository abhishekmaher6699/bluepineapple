def arrayRotation(arr, d):
    n = len(arr)
    return arr[d+1:n] + arr[:d+1]


array = [1, 2, 3, 4, 5]
k = 2
rotated_array = arrayRotation(array, k)
print(f"Original array: {array}")
print(f"Rotated array: {rotated_array}")