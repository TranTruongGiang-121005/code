#include<stdio.h>

int reverse_num( int n, int i ){
    if(n == 0){
        return i;
    }
    return reverse_num(n / 10, n % 10 + i * 10);
}

int main(){
    int n = 1011;
    int reverse = reverse_num(n, 0);
    int product = n * reverse;
    if(product == reverse_num(product, 0)){
        printf("The product of %d and %d is %d, and it is palindromic", n, reverse, product);
    }else{
        printf("The product of %d and %d is %d, and it is not palindromic", n, reverse, product);
    }
    return 0;
}

//in the reverse_num function, we divide n by 10 until it reaches 0, the complexity will be O(log(n))
//in the main function, we call the reverse of n with d digits by the function above so it would be O(log(n)) and the product of n could take up to 2d disgits then it would be O(2log(n)), we can simplifies O(log(n))
// Total time complexity is O(log(n)) + O(log(n)) = O(log(n))