#include <stdio.h>

int main() {
    int i, sum = 0, limit = 10;
    printf("Calculating sum of even numbers from 1 to %d\n", limit);
    for (i=1;i<=limit;i++) {
        if (i%2!=0) {
            continue; 
        }
        sum += i; 
    }
    printf("Sum of even numbers: %d\n", sum);
    return 0;
}