#include <stdio.h>

void find_all_pythagorean_triple (int arr[], int n, int index, int count, int triple[]){
    if(count == 3){                                                                      // base case is there are 3 numbers to create a pythagorean triple
        if(triple[0] * triple[0] + triple[1] * triple[1] == triple[2] * triple[2]){     // check if a^2 +b^2 = c^2
            printf("(%d, %d, %d)\n", triple[0], triple[1], triple[2]);
        }
        return;                                                                         // return when we've selected 3 numbers
    }

    for( int i = index; i < n; i++){                                                    // recursively selected 3 numbers
        triple[count] =  arr[i];                                                       // select the value in the array
        find_all_pythagorean_triple(arr, n, i + 1, count + 1, triple);               // call it recursively to choose next number
    }
}

int main(){
    int arr[] = {4, 15, 28, 45, 40, 41, 53, 41, 9, 17, 3, 5};
    int n = sizeof(arr) / sizeof(arr[0]);                                               // calculate the number of element in the array
    int triple[3];                                                                      // store 3 numbers to check the function

    find_all_pythagorean_triple(arr,n, 0, 0, triple);

    return 0;
}
// Since we choose 3 random number from the array using the method : C(n,3) ~ n^3, so the complexity of this part is O(n^3)
// The process check for the pythagorean of each combition of 3 numbers takes a constant time of O(1)
// So the total time complexity of this program is O(n^3)