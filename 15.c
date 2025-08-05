#include <stdio.h>

void constructMatrix(int mat[5][5]) {
    printf("Enter 25 elements for 5x5 matrix:\n");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
}

void displayMatrix(int mat[5][5]) {
    printf("Matrix contents:\n");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int matrix[5][5];
    constructMatrix(matrix);
    displayMatrix(matrix);
    return 0;
}

