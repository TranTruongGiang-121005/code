#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void find_Max(int *max, int a){ 
    if(a > *max){ 
        *max= a; //assigning a to max if a > max
    }
}
int main(){
    int a = 58;
    int max = 50;

    find_Max(&a, max); //using void function to find max
    printf("%d", a);
    return 0;
}

