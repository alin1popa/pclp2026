#include <stdlib.h>
#include <stdio.h>
#include <limits.h>
#include <time.h>

int main() {
    srand(time(NULL));
    int v[100], n=10;
    for (int i=0; i<n; i++)
        v[i] = rand();
    for (int i=0; i<n; i++)
        printf("%d\n", v[i]);
    printf("RAND_MAX: %d\n", RAND_MAX);
    printf("INT_MAX: %d\n", INT_MAX);
    return 0;
}