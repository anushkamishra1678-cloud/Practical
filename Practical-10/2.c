#include <stdio.h>
int main() {
    int size=3;
    int arr[size][size];
    int sum_diag = 0;
    printf("Enter elements of the square 2D array:\n");
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    for (int i = 0; i < size; i++) {
        sum_diag += arr[i][i];
    }
    printf("Sum of diagonal elements: %d\n", sum_diag);
    return 0;
}