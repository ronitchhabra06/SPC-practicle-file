/* Part (b): Matrix Addition Using 2D Arrays  (Experiment_22/exp22_part2_matrix_addition_2d.c) */
#include <stdio.h>
int main(void) {
    int r, c;
    int A[10][10], B[10][10], Sum[10][10];
    printf("Enter number of rows and columns (1-10): ");
    scanf("%d %d", &r, &c);
    printf("Enter elements of Matrix A (%dx%d):\n", r, c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &A[i][j]);
        }
    }
    printf("Enter elements of Matrix B (%dx%d):\n", r, c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &B[i][j]);
        }
    }
    // Matrix addition
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            Sum[i][j] = A[i][j] + B[i][j];
        }
    }
    printf("\nSum of Matrix A and Matrix B:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%4d", Sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
