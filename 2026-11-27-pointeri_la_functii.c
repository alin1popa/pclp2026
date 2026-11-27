#include <stdio.h>
#include <stdlib.h>

// int dubleaza(int v[], int n) {
//     for (int i=0; i<n; i++) {
//         v[i] = v[i]*2;
//     }
// }

// int aduna_10(int v[], int n) {
//     for (int i=0; i<n; i++) {
//         v[i] = v[i] + 10;
//     }
// }

// int reseteaza(int v[], int n) {
//     for (int i=0; i<n; i++) {
//         v[i] = 0;
//     }
// }

int compara_int(const void *addr_e1, const void *addr_e2) {
    const int *addr_e1_int = (const int *)addr_e1;
    const int *addr_e2_int = (const int *)addr_e2;

    int e1 = *addr_e1_int;
    int e2 = *addr_e2_int;

    // if (e1 < e2)
    //     return -1;
    // else if (e1 == e2) 
    //     return 0;
    // else
    //     return 1;

    return e1-e2;
}

int reduce(int v[], int n, int acc, int (*op)(int, int)) {
    for (int i=0; i<n; i++) {
        acc = op(acc, v[i]);
    }
    return acc;
}

int add(int a, int b) {
    return a + b;
}

int main() {
    int v[100] = {10, 5, 1, 7, -1, 100, 30};
    int n=7;
    qsort(v, 7, sizeof(int), compara_int);

    for (int i=0; i<n; i++) {
        printf("%d ", v[i]);
    }

    int sum = reduce(v, n, 0, add);

    return 0;
    // dubleaza(v, n);
}