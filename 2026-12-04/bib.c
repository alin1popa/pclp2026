#include <stdio.h>
#include <time.h>
#include <math.h>
#include <stdlib.h>

int main() {
    printf("%f\n", sqrt(2));

    printf("%ld\n", time(NULL));

    char *time_str = ctime(&(time_t){time(NULL)});
    printf("%s", time_str);

    long current_clock = clock();
    printf("%ld\n", current_clock);

    int *v;
    for (int i=0; i<100000000; i++) {
        v = malloc(sizeof(int)*10000);
        free(v);
    }
    current_clock = clock();
    printf("%ld\n", current_clock);
    return 0;
}