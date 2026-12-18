#include <stdio.h>

int towerOfHanoi(int n, char start, char end, char aux) {
    int moves = 0;

    if (n >= 1) {
        moves += towerOfHanoi(n-1, start, aux, end);
        moves += 1;
        moves += towerOfHanoi(n-1, aux, end, start);
    }

    return moves;
}

int main() {

    int n = 5;
    int moves = towerOfHanoi(n, 'A', 'B', 'C');
    printf("Total moves required: %d", moves);

}
