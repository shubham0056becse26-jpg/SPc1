#include <stdio.h>

int main() {
    int marks[5] = {78, 92, 65, 88, 74};
    int i, j, total = 0, max = marks[0], min = marks[0];
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int Sum[2][2];

    for (i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total = %d, Average = %.2f\n", total, total / 5.0);
    printf("Highest = %d, Lowest = %d\n\n", max, min);

    printf("Matrix Addition (A + B):\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            Sum[i][j] = A[i][j] + B[i][j];
            printf("%4d", Sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
