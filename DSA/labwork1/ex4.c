#include <stdio.h>
//check prime number
int primeNum(int n){
    if(n <= 1){
        return 0;
    } for (int i = 2; i * i <= n; i++) {
        if (n % i == 0){
            return 0;
        }
    }    
    return 1;
}

int findSphenic(int n, int distinctNums[3]){
    int count = 0;                                      // count is the time we divide the number with a distinct prime factor
    for(int i = 2; i <= n && count <= 3; ++i){        
        if(n % i == 0 && primeNum(i)){                  // condition too see if i is a prime factor or not
            distinctNums[3]= i;                         // stored the prime factor in the array
            count++;                                    // divide until is reach 3 times max
            n /= i;                                      // get the variable of n/ i to n and continue the for loop
        }
    }
    return count == 3 && n == 1;
}


int main(){
    int a = 30 ;
    int distinctNums[3]= {0};

    if (findSphenic(a, distinctNums)){
        printf("%d is a sphenic number \n ", a);
        printf("the primefactors are : %d, %d, %d", distinctNums[0], distinctNums[1], distinctNums[2]);
    }else{
        printf("%d is not a sphenic number", a);
    }
    return 0;
}
