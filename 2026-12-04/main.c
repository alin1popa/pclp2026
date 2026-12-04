#include "matrix.h"
#include <stdio.h>

// extern int global_number;

int main() {
    // printf("Global: %d\n", global_number);

    int n, m;
    if (scanf("%d %d", &n, &m) != 2) {
        return 1; // Failed to read matrix dimensions
    }

    int **matrix = aloca_matrice(n, m);
    if (!citeste_matrice(matrix, n, m)) {
        elibereaza_matrice(matrix, n);
        return 1; // Failed to read matrix elements
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    elibereaza_matrice(matrix, n);
    return 0;
}