#include <stdio.h>

// void addNumbers(int *a, int *b, int *sum){
//     *sum = *a + *b;
// }

// int main (){
//     int num1, num2, sum;
//     printf("Enter 2 numbers:\n");
//     scanf("%d %d", &num1, &num2);

//     addNumbers(&num1, &num2, &sum);

//     printf("Sum=%d\n", sum);

        // return 0;
// }


void swap(int *a, int *b){
    int temp = *a;
        *a = *b;
        *b = temp;
}

int main() {
    int num1, num2;
    printf ("Enter two numbers:\n");
    scanf("%d %d", &num1, &num2);

    swap(&num1, &num2);

    printf("Numbers after swap is %d and %d \n", num1, num2);
}