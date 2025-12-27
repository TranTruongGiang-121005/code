#include <stdio.h>
#include <stdlib.h>
#include <math.h>
void swap_Num(int *n){
    int digit = log10(*n);                  // count the digit
    int first = *n / pow(10, digit);        // find the first digit of the number
    int last = *n % 10;                     // find the last digit of the number

    
    *n = *n -(first * pow(10, digit)) - last;                                    // find the middle part of the number
    *n = last * pow(10, digit)+ *n + first;                                      // combining to create the swapped number
 }

 int main(){
    int num = 2152134;

    swap_Num(&num);                          // using void function to find swapped number
    printf("%d", num);
    return 0;

 }