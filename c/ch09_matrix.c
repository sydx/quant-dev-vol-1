#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

static int create_matrix(size_t rows, size_t cols, double **out) {
    if (!out || rows == 0 || cols == 0) return 0;
    if (rows > SIZE_MAX / cols || rows * cols > SIZE_MAX / sizeof(double)) return 0;
    *out = malloc(rows * cols * sizeof(double));
    return *out != NULL;
}

int main(void) {
    size_t rows = 4, cols = 4;
    double *a = NULL;
    if (!create_matrix(rows, cols, &a)) return EXIT_FAILURE;
    for (size_t i = 0; i < rows; ++i)
        for (size_t j = 0; j < cols; ++j)
            a[i * cols + j] = (double)(i * cols + j);
    double sum = 0.0;
    for (size_t i = 0; i < rows; ++i)
        for (size_t j = 0; j < cols; ++j)
            sum += a[i * cols + j];
    printf("sum=%.1f\n", sum);
    free(a);
    return EXIT_SUCCESS;
}
