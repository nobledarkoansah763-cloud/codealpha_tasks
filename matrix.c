#include <stdio.h>

#define MAX 10

void readMatrix(int m[MAX][MAX], int rows, int cols);
void printMatrix(int m[MAX][MAX], int rows, int cols);
void addMatrices(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int rows, int cols);
void multiplyMatrices(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int r1, int c1, int c2);
void transpose(int m[MAX][MAX], int res[MAX][MAX], int rows, int cols);

int main(void) {
    int a[MAX][MAX], b[MAX][MAX], res[MAX][MAX];
    int r1, c1, r2, c2, choice;

    do {
        printf("\n--- Matrix Operations ---\n");
        printf("1. Addition\n2. Multiplication\n3. Transpose\n4. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter rows and columns: ");
                scanf("%d %d", &r1, &c1);
                if (r1 <= 0 || r1 > MAX || c1 <= 0 || c1 > MAX) {
                    printf("Error: Dimensions must be between 1 and %d.\n", MAX);
                    break;
                }
                printf("Matrix A:\n");
                readMatrix(a, r1, c1);
                printf("Matrix B:\n");
                readMatrix(b, r1, c1);
                addMatrices(a, b, res, r1, c1);
                printf("Result:\n");
                printMatrix(res, r1, c1);
                break;

            case 2:
                printf("Enter rows and columns of A: ");
                scanf("%d %d", &r1, &c1);
                printf("Enter rows and columns of B: ");
                scanf("%d %d", &r2, &c2);
                if (c1 != r2) {
                    printf("Error: Cannot multiply matrices when A's columns (%d) != B's rows (%d).\n", c1, r2);
                    break;
                }
                if (r1 <= 0 || r1 > MAX || c1 <= 0 || c1 > MAX ||
                    r2 <= 0 || r2 > MAX || c2 <= 0 || c2 > MAX) {
                    printf("Error: Dimensions must be between 1 and %d.\n", MAX);
                    break;
                }
                printf("Matrix A:\n");
                readMatrix(a, r1, c1);
                printf("Matrix B:\n");
                readMatrix(b, r2, c2);
                multiplyMatrices(a, b, res, r1, c1, c2);
                printf("Result:\n");
                printMatrix(res, r1, c2);
                break;

            case 3:
                printf("Enter rows and columns: ");
                scanf("%d %d", &r1, &c1);
                if (r1 <= 0 || r1 > MAX || c1 <= 0 || c1 > MAX) {
                    printf("Error: Dimensions must be between 1 and %d.\n", MAX);
                    break;
                }
                readMatrix(a, r1, c1);
                transpose(a, res, r1, c1);
                printf("Transpose:\n");
                printMatrix(res, c1, r1);   // rows and columns swap
                break;

            case 4:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 4);

    return 0;
}

void readMatrix(int m[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
        }
}

void printMatrix(int m[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            printf("%4d", m[i][j]);
        printf("\n");
    }
}

void addMatrices(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            res[i][j] = a[i][j] + b[i][j];
        }
    }
}

void multiplyMatrices(int a[MAX][MAX], int b[MAX][MAX], int res[MAX][MAX], int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            res[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                res[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

void transpose(int m[MAX][MAX], int res[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            res[j][i] = m[i][j];
        }
    }
}