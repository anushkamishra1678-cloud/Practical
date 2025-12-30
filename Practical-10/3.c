# include <stdio.h>
int main() {
    int rows,cols;
    int arr[rows][cols];
    int row_sum;
    printf("Enter elements of the 2D array:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    printf("Row wise sums:\n");
    for (int i = 0; i < rows; i++) {
        row_sum = 0;
        for (int j = 0; j < cols; j++) {
            row_sum += arr[i][j];
        }
        printf("Sum of row %d: %d\n", i + 1, row_sum);
    }
    return 0;
}