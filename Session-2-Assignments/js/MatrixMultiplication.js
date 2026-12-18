function MatrixMultiplication(A, B) {
    let rowsA = A.length;
    let colsA = A[0].length
    let rowsB = B.length
    let colsB = B[0].length

    if (colsA != rowsB) {
        console.log("Multiplication is not possible")
        return 
    }

    for (let i = 0; i < rowsA; i++) {

        for (let j = 0; j < colsB; j++) {
            total = 0
            for(let k = 0; k < colsA; k++) {
                total += A[i][k] * B[k][j]
            }

            process.stdout.write(total + " ")
        }
        console.log()
    }

}

A = [
    [1, 2, 3],
    [4, 5, 6]
]

B = [
    [7, 8],
    [9, 10],
    [11, 12]
]

MatrixMultiplication(A, B)