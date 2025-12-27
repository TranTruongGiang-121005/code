#include <stdio.h>
#include "gcd.h" 

// int main() {
//     int num1, num2;
//     printf("Enter two positive integers: ");
//     scanf("%d %d", &num1, &num2);

//     if (num1 <= 0 || num2 <= 0) {
//         printf("Please enter positive integers.\n");
//         return 1; 
//     }

//     int gcd = findGCD(num1, num2);
//     printf("The GCD of %d and %d is %d\n", num1, num2, gcd);

//     return 0;
// }



// gcc -c gcd.c -o gcd.o    // Compile gcd.c into an object file
// gcc demotest.c gcd.o -o gcd_program    // Link main.c with gcd.o and create an executable
// ./gcd_program    // Run the executabl




// int findGCDofFour(int num1, int num2, int num3, int num4){
//     int gcd1=  findGCD(num1, num2);
//     int gcd2= findGCD(num3, num4);
//     return findGCD(gcd1,gcd2);
// }
// int main(){
//     int num1, num2, num3, num4;
//     printf(" Enter 4 integer:");
//     scanf("%d %d %d %d", &num1, &num2, &num3, &num4);

//     if(num1 <= 0 || num2 <= 0 || num3 <= 0 || num4 <= 0){
//         printf("Please enter positive integer");
//         return 1;
//     }

//     int gcd =findGCDofFour(num1, num2, num3, num4);
//     printf("%d is the GCD of %d, %d, %d, and %d", gcd, num1, num2, num3, num4);

//     return 0;
// }
   
   
    // int main (){
    //     float x, y;

    //     printf("Enter the value of x:");
    //     scanf ("%f", &x);

    //     float result_F = computeF(x);
    //     printf("f(x)=%.2f\n",result_F);

    //     printf("Enter the value of x and y:");
    //     scanf("%f %f", &x, &y);

    //     float result_G = computeG(x, y);
    //     printf("g(x,y)= %.2f\n",result_G);

    //     return 0;
    // }
   
   
   
   
    // int main() {
    //     int n;
    //     printf("Enter an integer:");
    //     scanf("%d", &n);

    //     if (n <= 0){
    //         printf("Enter a positive integer.");
    //         return 1;
    //     }

    //     unsigned long long result = factorial(n);
    //     printf("n! of %d = %llu", n, result);
        

    //     return 0;
    // }


    // int main () {
    //     int num1, num2, num3, num4;

    //     printf(" Enter 4 positive number :");
    //     scanf("%d %d %d %d", &num1, &num2, &num3, &num4);

    //     int result = gcd(gcd(gcd(num1, num2), num3), num4);

    //     printf(" The gcd is %d\n", result);
    // }

    int main() {
        int a, b, results;

        printf("Enter two positive numbers:\n");
        scanf ("%d %d", &a, &b);

        if (a <= 0 || b<= 0){
            printf("Invalid input. Please enter positive numbers.\n");
        }else{
             results = gcd(a, b);
            }
            printf("The gcd of %d and %d is %d\n", a, b, results);

            return 0;
        }
