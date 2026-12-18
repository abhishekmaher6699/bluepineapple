function reverseArray(arr, start, end) {
    while (start < end) {
        [arr[start], arr[end]] = [arr[end], arr[start]]
        start++;
        end--;
    }
}

function rotateArray(arr, k) {
    const n = arr.length;
    k = k % n;

    arr.reverse()
    reverseArray(arr, 0, k - 1)
    reverseArray(arr, k, n - 1)

}

arr = [1,2,3,4,5,6]
rotateArray(arr, 2)

console.log(arr)