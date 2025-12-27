#include <stdio.h>
int prime (int n, int i){
    if (n <= 1)
        return 0;
    if (i * i > n)
        return 1;
    if (n % i == 0)
        return 0;
    return prime(n, i + 1); 
}
int prime_factor (int n, int factor[], int i, int count){
    if( n  == 1){
        return 1;
   }
    if ( i > n ){
        return 0;
   } 
    if (n % i == 0 && prime(i, 2)) {
        factor[count] = i;
        return prime_factor(n / i, factor, i , count + 1); 
    }
    return prime_factor( n, factor, i + 1, count);
}

int divisible(int n, int m, int factor[], int i, int count){ 
    if ( n == 0 && m == 0){
        return 0;
    }
    while(n < m){
        prime_factor(m, factor, 2, count);
    }


}
int main(){
    int n = 495;
    int factor[6] = {0};
    
    prime_factor(n, factor, 2, 0);
    printf ("%d, %d, %d, %d ", factor[0], factor[1], factor[2], factor[3], factor[4]);

    return 0;
}




//in the function prime(), we divide n % i when i*i = n, this operation would take (O(sqrt(n)));
// in the function prime_factor(), we divide n until it reaches 1, this operation would take O(log(n));