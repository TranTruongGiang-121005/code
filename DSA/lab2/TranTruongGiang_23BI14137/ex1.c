#include <stdio.h>

int divide(int a, int b, int *quotient) {
    if (b == 0) return -1; 
    if (a < b) {
        return a; 
    }
    (*quotient)++;  
    return divide(a - b, b, quotient);  
}

int main() {
    int a = 15, b = 3;
    int quotient = 0;
    int remainder = divide(a, b, &quotient);
    
    if (remainder == -1) {
        printf("Error: Division by zero\n");
        return 1;
    }
    printf("Quotient = %d, Remainder = %d\n", quotient, remainder);
    return 0;
}
// complexity: O(a/b)= O(n) where n is the quotient value


