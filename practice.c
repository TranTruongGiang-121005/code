#include <stdio.h>
#include <stdlib.h>
#include <math.h>
// int main() {
//     int n;
    
//     printf("Enter an integer:");
//     scanf("%d", &n);

//     if(n <0){
//         printf("invalid input. Please enter a positive number");
//     }else{
//         for (int i = 1; i <=n; ++i){
//             if(i % 2 != 0){
//             printf ("%d, ", i);
//             }
//         }      
//     }
    
//     printf("\n");

//     return 0;
// } 


// int main(){
//     int currentYear= 2024, birthYear, age;

//     printf("Enter your year of birth:");
//     scanf("%d", &birthYear);

//     age = currentYear - birthYear;
//     if(age <0){
//         printf("cannot calculate your current age");
//     }else{
//         printf("Your age is: %d", age);
//     }
//     return 0;
// }

// int main(){
//     int n , i, *arr, min, max;

//     printf("Enter number of elements :");
//     scanf("%d", &n);

//     arr=(int*)malloc(n * sizeof(int));
//     if (arr == NULL){
//         printf("Cannot allocate memory");
//         return 1;
//     }

//     printf("Enter %d elements:\n", n);
//     for(i=0; i < n; ++i){
//         scanf("%d", &arr[i]);
//     }

//     min = max = arr[0];
//     for(i=0; i <n; ++i){
//     if(arr[i] < min){
//         min= arr[i];
//     }
//     if (arr[i]> max){
//         max= arr[i];
//     }
//     }
    
    
//     printf("Minimum: %d\n", min);
//     printf("Maximum: %d\n", max);

     // free(arr);

//     return 0;
// }
    
    #include <stdio.h>

int main() {
    char arr[5];
    char *ptr;
    printf("Enter 5 characters:\n");
    for (int i = 0; i < 5; ++i) {
        printf("Enter character %d: ", i + 1);
        scanf(" %c", &arr[i]); 
    }


    ptr = &arr[4];

    // Use the pointer to print out all the elements from the last to the first
    printf("Characters in reverse order:\n");
    for (int i = 4; i >= 0; --i) {
        printf("%c ", *(ptr - (4 - i)));
    }
    printf("\n");

    return 0;
}
