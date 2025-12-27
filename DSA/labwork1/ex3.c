#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct complex_Num{
    float real;
    float imagine;
};

int main(){
    struct complex_Num a, b, add, mul; // a, b is the complex number. add is the addition, mul is the multiplication of 2 complex numbers
    printf ("First complex number: \n");
    scanf("%f %f", &a.real, &a.imagine); // find the first complex number
    printf("Second complex number: \n");
    scanf("%f %f", &b.real, &b.imagine); // find the second complex number

    add.real = a.real + b.real;             // calculate real part of addition
    add.imagine = a.imagine + b.imagine;    // calculate imagine part of additon

    mul.real = a.real * b.real - a.imagine * b.imagine;         // calculate real part of multiplication
    mul.imagine = a.real *b.imagine + a.imagine +b.real;        // calculate imagine part of multiplication

    printf("%.2f +%.2fi", add.real, add.imagine);                       
    printf("%.2f +%.2fi", mul.real, mul.imagine);

    return 0;
}