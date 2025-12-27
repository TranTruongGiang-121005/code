#include <stdio.h>
int isPrime(int n) {
    if (n <= 1)
        return 0;
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int fibArray[30]; // Adjust the size as needed
    fibArray[0] = 0;
    fibArray[1] = 1;

    printf("Fibonacci primes:\n");

    for (int i = 2; i < 100; ++i) { // Generate the first 100 Fibonacci numbers
        fibArray[i] = fibArray[i - 1] + fibArray[i - 2];
        if (isPrime(fibArray[i]))
            printf("%d ", fibArray[i]);
    }

    return 0;
}