#include <stdio.h>


int gcd(int a, int b) {
    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}


int lcm(int a, int b) {
    return (a * b) / gcd(a, b);
}


int main() {
    int a = 32;
    int b = 12;

    printf("gcd: %d\n", gcd(a, b));
    printf("lcm: %d\n", lcm(a, b));
}
