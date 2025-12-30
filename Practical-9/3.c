#include <stdio.h>
int main() {
    int array[] = {10, 4, 30, 5, 50};
    int size = sizeof(array) / sizeof(array[0]);
    int sum = 0;
    for (int i = 0; i < size; i++) {
        if (array[i] % 2 == 0) {
            sum += array[i];
        }
    }
    printf("Sum of even elements: %d\n", sum);
    return 0;
}