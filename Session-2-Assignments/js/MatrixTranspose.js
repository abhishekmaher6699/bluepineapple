function matrixTranspose(matrix) {
    let rows = matrix.length;
    let cols = matrix[0].length;
    let transposedMatrix = [];

    for (let i = 0; i < cols; i++) {
        transposedMatrix[i] = [];
        for (let j = 0; j < rows; j++) {
            transposedMatrix[i][j] = matrix[j][i];
        }
    }
    return transposedMatrix;
}

matrix = [
    [1, 2],
    [4, 5],
    [7, 8]
]

console.log(matrixTranspose(matrix))
