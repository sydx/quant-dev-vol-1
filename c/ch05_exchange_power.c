#include <stdio.h>

static void exchange(int *i, int *j) {
    int t = *i;
    *i = *j;
    *j = t;
}

static double power_nonnegative(double x, unsigned n) {
    if (n == 0) return 1.0;
    double half = power_nonnegative(x, n / 2);
    return (n % 2 == 0) ? (half * half) : (x * half * half);
}

int main(void) {
    int a = 1, b = 2;
    exchange(&a, &b);
    printf("a=%d b=%d pow=%.1f\n", a, b, power_nonnegative(2.0, 5u));
    return 0;
}
