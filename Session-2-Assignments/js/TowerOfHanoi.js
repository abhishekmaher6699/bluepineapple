function towerOfHanoi(n,  start, end, aux) {
    let moves = 0

    if (n >= 1) {
        moves += towerOfHanoi(n-1, start, aux, end)
        moves += 1
        moves += towerOfHanoi(n-1, aux, end, start)
    }

    return moves
}

n = 3
moves = towerOfHanoi(n, 'A', 'B', 'C')
console.log(`Total moves to solve: ${moves}`)