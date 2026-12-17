
def matrixTranspose(matrix):

    if not matrix or not matrix[0]:
        return []
    
    rows = len(matrix)
    cols = len(matrix[0])

    transposed = [[0] * rows for _ in range(cols)]
    for i in range(rows):
        for j in range(cols):
            transposed[j][i] = matrix[i][j]

    return transposed

def main():
    matrix = [
        [1,2,3,4],
        [4,5,6,3],
        [1,2,4,6]
    ]

    res = matrixTranspose(matrix)
    print(res)

main()