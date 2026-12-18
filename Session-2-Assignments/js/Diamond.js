function printDiamond(n) {
    for (let i = 0; i < n; i++) {
        for (let j = 0; j < n - i - 1; j++) {
            process.stdout.write(" ")
        }
        
        for (let j = 0; j <= i; j++) {
            process.stdout.write("* ")
        }

        console.log()
    }

    for (let i = n - 2; i >= 0; i--) {
        for (let j = 0; j < n - i - 1; j++) {
            process.stdout.write(" ")
        }
        for (let j = 0; j <= i; j++) {
            process.stdout.write("* ")
        }
        console.log()
    }
}

n = 5
printDiamond(n)