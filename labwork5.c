#include <stdio.h>
#include <string.h>
#include <stdlib.h>
 
// int main (){
//     int n, i, *arr, min, max;

//     printf("Enter the number of element in the series :");
//     scanf("%d", &n);

//     arr = (int*)malloc(n * sizeof(int));
//     if(arr==NULL){
//         printf("Errors! Memories are not allocated");
//         return 1;
//     }

//     printf("Enter %d elements:", n);
//     for (i=0; i < n; i++){
//         scanf("%d", &arr[i]);
//     }

//     min = max = arr[0];

//     for (i=1; i < n; i++){
//         if(arr[i]< min){
//             min = arr[i];
//         }
//         if(arr[i]> max){
//             max = arr[i];
//         }
//     }

//     printf("Minimum element:%d\n", min);
//     printf("Maximum element:%d\n", max);

//     free(arr);

//     return 0;
// }




// int main () {
//     int n, i;
//     int sum_even = 0, sum_odd = 0;
    
//     printf("Enter a positive integer:");
//     scanf("%d", &n);

//     if (n <= 0){
//         printf("Please enter a positive number");
//         return 1;
//     }

//     for(i = 1; i <= n; i++){
//         if( i % 2 ==0){
//             sum_even+= i;
//         } else{
//             sum_odd += i;
//         }
//     }

//     printf("The sum of the even number from 1 to n = %d\n", sum_even);
//     printf("The sum of the odd number from 1 to n = %d\n", sum_odd);

//     return 0;
// }

// int main (){
//     int n, i, *arr, sum =0;

//     printf("Enter number of elements :");
//     scanf("%d", &n);

//     arr= (int *)malloc(n * sizeof(int));
//     if(arr == NULL){
//       printf("Errors");
//       return 1;
//     }

//      printf("Enter %d elements:\n", n);
//      for (i =0; i < n;i++){
//         scanf("%d", &arr[i]);
//      }

//      for(i =0; i<n; i++){
//         sum+= arr[i];
//      }

//      printf("Sum=%d", sum);
    
//      return 0;
// }

// int main() {
//    char str[100];

//    printf("Enter the string:");
//    fgets(str, sizeof(str), stdin);

//    if (str[strlen(str) -1 ]== '\n') {
//       (str[strlen(str) -1 ]= '\0');
//    }

//    printf ("String in reverse: ");
//    for (int i = strlen(str); i >=0; i--){
//       printf("%c", str[i]);
//    }
//    printf("\n");

//    return 0;
// }

// int main() {
//    char str[100];
//    int count=0;

//    printf("Enter the string:");
//    fgets(str, sizeof(str), stdin);

//    if (str[strlen(str)-1]== '\n'){
//       (str[strlen(str)-1]= '\0');
//    }

//    printf ("Position of 'a' in the string:\n");
//    for(int i =0; i< strlen(str); i++){
//       if (str[i] ='a'){
//          printf("%d", i);
//          count++;
//       }
//    }
//    printf("\n");

//    printf("Total 'a' in the string: %d\n", count);
// }

int main() {
    char str[100], ch, *ptr;
    
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    
    printf("Enter the character to delete: ");
    scanf("%c", &ch);
    
    ptr = str;
    while (*ptr != '\0') {
        if (*ptr == ch) {
            strcpy(ptr, ptr + 1);
        } else {
            ptr++;
        }
    }
    
    printf("String after deleting '%c': %s\n", ch, str);
    
    return 0;

}