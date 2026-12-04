#include <stdlib.h>
#include <stdio.h>

static int global_number = 12;

int** aloca_matrice(int n, int m) {
    int **a = malloc(n * sizeof(int *));
    for (int i = 0; i < n; i++) {
        a[i] = malloc(m * sizeof(int));
    }
    return a;
}

void elibereaza_matrice(int **a, int n) {
    for (int i = 0; i < n; i++) {
        free(a[i]);
    }
    free(a);
}

int citeste_matrice(int **a, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (scanf("%d", &a[i][j]) != 1) {
                return 0; // Failed to read an integer
            }
        }
    }
    return 1; // Successfully read the matrix
}
