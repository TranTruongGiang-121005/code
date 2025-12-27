#include <stdio.h>
#include <stdbool.h>

// Function to check if a number is prime
bool isPrime(int num) {
    if (num <= 1) return false; 
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return false; 
    }
    return true; 
}

// Function to factorize a number into prime factors
void primeFactors(int n) {
    printf("Prime factors of %d are: ", n);
    for (int divisor = 2; divisor <= n; divisor++) {
        while (n % divisor == 0) { 
            printf("%d ", divisor); 
            n /= divisor;
        }
    }
    printf("\n");
}

// Main function
int main() {
    int number = 60; 
    primeFactors(number); 
    return 0;
}