#include <stdio.h>

void int_to_binary(int n){
    if( n > 1){
        int_to_binary ( n / 2 );
    }  
    printf("%d", n % 2);
}

void fractional_to_binary(float n, int precision){
    if( precision == 0 || n == 0.0){
        return ;
    }

    n *= 2;
    int decimal =(int)n;
    printf("%d", decimal);

    fractional_to_binary(n - decimal, precision - 1);

}

void float_to_binary(float n, int precision){
    int binary= (int)n;
    float fraction =  n - binary;
    
    int_to_binary(binary);
    printf(".");
    fractional_to_binary(fraction, precision);

}    


int main(){
    float n = 4.47;
    int precision = 4;


    float_to_binary(n, precision);
    printf("\n");
    return 0;
}