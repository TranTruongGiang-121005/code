#include <stdio.h>

// int main() {
//     int n, i, j;
//     printf("Enter a natural number greater than 1: ");
//     scanf("%d", &n);
    
//     if (n <= 1) {
//         printf("Invalid input. Please enter a natural number greater than 1.\n");
//         return 1; 
//     }
    
//     printf("Prime numbers from 1 to %d are: ", n);
    
//     for (i = 2; i <= n; i++) {
//         int prime = 1; 
        
//     for (j = 2; j < i; j++) {
//             if (i % j == 0) {
//                 prime = 0; 
//                 break;
//
//         }
        
//         if (prime) {
//             printf("%d ", i);
//         }
//     }
//     printf("\n");
    
//     return 0;
// }




// int main() {
//     int n;
//     printf("Enter the number n>1:");
//     scanf("%d", &n);

//     if (n <=1) {
//         printf("Invalid number. Please enter a correct number.");
//         return 1;
//     }
//     printf("The divisors of n are :");

//     for (int i = 1; i <= n; i++) {
//         if (n % i == 0) {
//             printf("%d ", i);
//         }
//     }

//     printf("\n");
// }


// int main(){
//     int n, i;
//     printf("Enter an integer n:");
//     scanf ("%d", &n);
//     double sum = 1;
    
//     for( i = 1; i<=n; i++);{
//          sum+= 1.0/ i ;
//     }
    
//     printf("The sum of the equation is : %.2lf", sum);
    

// }



int main (){
    int n, i;
    int first = 0, second = 1, next;
    
    printf("Enter an integer :");
    scanf ("%d", &n);
    
    if (n <= 0) {
        printf("Please enter a positive integer.\n");
        return 1;
    }
    for (i = 0; i <= n; i++){
        printf("%d, ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");

    return 0;
}
 


//  int main() {
//     int n, i;
//     long long factorial = 1; 

//     printf("Enter an integer:");
//     scanf("%d", &n);

//     if (n <= 0) {
//         printf("Please enter a positive integer.\n");
//         return 1;
//     }

//     for (i = 1; i <= n; i++){
//         factorial*= i;
//     }
//     printf("The factorial of %d is %lld", n, factorial);
//  }