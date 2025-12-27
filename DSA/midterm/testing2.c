//Pseudocode
// initialize N to 3450
// intialize oddCount to 0
// initialize evenCount to 0

//while N is greater than 0 do:
//Extract the last digit of N: digit = N % 10;
//if digit is even (digit % 2 == 0);
//Increment the evenCount by 1;
//Else
//Increment the oddCount by 1;
//End if
//Remove the last digit of N: N = N/10;
//End while
//  Print "Odd digits count: " followed by oddCount
//  Print "Even digits count: " followed by evenCount
// End


#include <stdio.h>

void count(int n, int *evenCount, int *oddCount) {                          //count the even and odd digit
    if(n == 0) {
        return;
    }
    int digit = n % 10;
    if( digit % 2 ==0){
        (*evenCount)++;
    }else{
        (*oddCount)++;
    }
    count(n / 10, evenCount, oddCount);                                     //stop the recursion,Remove the last digit
}

int main(){
    int n = 123456788;
    int oddCount = 0, evenCount = 0;

    count(n, &evenCount, &oddCount);
       
    printf("The number of even digits in N is %d\n", evenCount);
    printf("The number of odd digits in N is %d\n", oddCount);
    return 0;
}


//in the main() function, inside the while loops, we divide N by 10 until it reach 0, so the time complexity  O(logN);
// in the evencount, oddcount check for each digit, so it takes a constant time of O(1)
// in total, the complexity of the code is O(n)= O(log(N)), with n is the number of digits in N
