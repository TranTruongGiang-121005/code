// Initialize a random array of your choice. The current goal is to verify whether an array number is
// centered cube.
// Note: a centered cube number is calculated by the following formula:
// 𝑓(𝑛) = 𝑛^3 + (𝑛 + 1)^ 3
// For example, the centered cube numbers are:
// f(1) = 1^3 + (1 + 1)^3 = 9
// f(2) = 2^3 + (2 + 1)^3 = 8 + 27 = 35
// f(3) = 3^3 + (3 + 1)^3 = 27 + 64 = 91
// …..
// ▪ Write pseudo-code using Recursion (if necessary, Iteration) to check all values in the given
// array are centered cube or not. (2pts)
// ▪ Write a program in C/C++ to complete your proposed algorithm in the pseudo-code. (7pts).
// Note: The program must include a recursive function and the main function.
// ▪ Calculate the complexity of your algorithm. Justify the answer. (2pts)


// Function is_centered_cube(number, n = 1):
//     Calculate centered_cube = (n^3) + ((n + 1)^3)
    
//     If centered_cube == number:
//         Return true (number is a centered cube)
    
//     If centered_cube > number:
//         Return false (number is not a centered cube)
    
//     Return is_centered_cube(number, n + 1)  // Recursive call with n incremented by 1

// Function main():
//     Initialize random_array with a list of random integers
    
//     Initialize an empty list called centered_cube_numbers
    
//     For each number in random_array:
//         If is_centered_cube(number) is true:
//             Add number to centered_cube_numbers
    
//     Output random_array
//     Output centered_cube_numbers


// #include <stdio.h>


//     int centered_cube(int number, int n){
//         int centered_cube_number = n * n * n + ( n + 1) * (n + 1) * (n + 1);    // caculate centered cube
//         if(centered_cube_number == number){                                     // define if it is equal to any value in the array
//             return 1;   //true
//         }
//         if (centered_cube_number > number){
//             return 0;   //false
//         }
//     return centered_cube(number, n + 1);                                               // increment n and repeat until we find all the centercube number
//     }

// int main(){
//     int arr[] = {9,35,81,91,234,2};
//     int size = sizeof(arr) / sizeof(arr[0]);
    
//     printf("Centered Cube Numbers: ");
//     for(int i = 0; i < size; i++){
//         if(centered_cube(arr[i], 1)){
//           printf("%d ", arr[i]);
//         }
//     }
//     printf("\n");
//     return 0;

// }


// in the centered_cube function, for a number X, the recursive function will recursion until it reach n^3 + (n + 1)^3 > X, so the complexity would be O(cube_root of X)
// in the main function, consider number Y, for each element of arr[i], the recursive function is called once, so for Y element, the complexity would be O(Y*cube_root of X)
//Time complexity is O(Y*cube_root of X)

#include <stdio.h>

int divide(int a, int b, int *quotient) {
    if (b == 0) return -1;  // Check division by zero
    if (a < b) {
        return a;  // Return remainder when a < b
    }
    
    (*quotient)++;  // Increment quotient
    return divide(a - b, b, quotient);  // Recursive call with (a-b)
}

int main() {
    int a = 10, b = 3;
    int quotient = 0;
    int remainder = divide(a, b, &quotient);
    
    if (remainder == -1) {
        printf("Error: Division by zero\n");
        return 1;
    }
    
    printf("Quotient = %d, Remainder = %d\n", quotient, remainder);
    return 0;
}