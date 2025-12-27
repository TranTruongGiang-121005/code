#include "gcd.h"


// int findGCD(int num1, int num2) {
//     int gcd = 1; 
//     int min = (num1 < num2) ? num1 : num2;

//     for (int i = 1; i <= min; ++i) {
        
//         if (num1 % i == 0 && num2 % i == 0) {
//             gcd = i; 
//         }
//     }
//     return gcd;
// }

// }
    // float computeF(float x){
    // return 2.5 * x ;
    // }
    // float computeG(float x, float y){
    //     return x * y;
    // }



// unsigned long long factorial(int n){

// if (n == 0){
//     return 1;
// }else
//    return n * factorial(n-1);

// }

int gcd(int num1, int num2){
    int temp;
    while(num2 != 0){
        temp = num2;
        num2 = num1 % num2;
        num1 = temp;
    }
    return num1;
}


