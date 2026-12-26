#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    size_t n = 100;
    if (n > SIZE_MAX / sizeof(double)) return EXIT_FAILURE;
    double *a = malloc(n * sizeof *a);
    if (a == NULL) return EXIT_FAILURE;
    for (size_t i = 0; i < n; ++i) a[i] = (double)i;
    printf("last = %.0f\n", a[n - 1]);
    free(a);
    return EXIT_SUCCESS;
}
