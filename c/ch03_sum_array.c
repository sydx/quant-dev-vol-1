#include <stddef.h>
#include <stdio.h>

static double sum(const double *values, size_t n) {
    double result = 0.0;
    for (size_t i = 0; i < n; ++i) {
        result += values[i];
    }
    return result;
}

int main(void) {
    double xs[4] = {1.0, 2.0, 3.0, 4.0};
    printf("sum = %.2f\n", sum(xs, 4));
    return 0;
}
