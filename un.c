#include <stdio.h>
#include <math.h>

int main() {
    int count = 0;
    for (int i = 1; i < 1000; ++i) {
        if (i % 13 == 0 && i % 11 != 0 && i % 7 != 0) {
            count++;
        }
    }
    printf("Số lượng số nhỏ hơn 1000 chia hết cho 7 mà không chia hết cho 11 và 13 là: %d\n", count);
    return 0;
}