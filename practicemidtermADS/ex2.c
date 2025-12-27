#include <stdio.h>
#include <stdbool.h>

// Function to check if a number is prime
bool isPrime(int num) {
    if (num <= 1) 
        return false;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) 
        return false;
    }
    return true;
}

// Recursive function to calculate Fibonacci number at position 'n'
int fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Function to find prime Fibonacci numbers
void findPrimeFibonacciRecursive(int limit) {
    printf("Prime numbers in Fibonacci series up to %d terms:\n", limit);

    for (int i = 0; i < limit; i++) {
        int fib = fibonacci(i);

        if (fib > 1 && isPrime(fib)) {
            printf("%d ", fib);
        }
    }

    printf("\n");
}

int main() {
    int limit = 30; 

    findPrimeFibonacciRecursive(limit); 

    return 0;
}