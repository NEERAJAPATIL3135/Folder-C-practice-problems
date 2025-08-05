#include <stdio.h>

void transpose(int n, int mat[n][n], int trans[n][n]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            trans[j][i] = mat[i][j];
        }
    }
}

void displayMatrix(int n, int mat[n][n]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int n;
    printf("Enter size of matrix (n): ");
    scanf("%d", &n);

    int matrix[n][n], trans[n][n];

    printf("Enter elements of %dx%d matrix:\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    transpose(n, matrix, trans);

    printf("Transpose matrix:\n");
    displayMatrix(n, trans);

    return 0;
}

