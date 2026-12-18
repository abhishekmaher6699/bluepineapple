n = 5

for (let i = 0; i < n; i++) {
    for (let j = 0; j < n - i - 1; j++) {
        process.stdout.write(" ")
    }

    val = 1
    for (let j = 0; j <= i; j++) {
        process.stdout.write(val + " ")
        val = val * (i - j) / (j + 1)
    }
    console.log()
}