def matrixMultiplication(A, B):

    rowA = len(A)
    colA = len(A[0])
    rowB = len(B)
    colB = len(B[0])

    if colA != rowB:
        print("number of columns in A must be equal to number of rows in B. not possible")
        return None

    result = [[0] * colB for _ in range(rowA)]
    for i in range(rowA):
        for j in range(colB):
            for k in range(colA):
                result[i][j] += A[i][k] * B[k][j]

    return result

A = [
    [1, 2, 3],
    [4, 5, 6]
]

B = [
    [7, 8],
    [9, 10],
    [11, 12]
]

result = matrixMultiplication(A, B)
print(result)