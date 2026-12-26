#include <math.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    double a = 1.0, b = -5.0, c = 6.0;
    if (a == 0.0) {
        puts("Not a quadratic equation.");
        return EXIT_FAILURE;
    }
    double delta = b * b - 4.0 * a * c;
    if (delta < 0.0) {
        puts("No real roots.");
    } else if (delta == 0.0) {
        printf("Repeated root: %.12g\n", -b / (2.0 * a));
    } else {
        double s = sqrt(delta);
        double q = -0.5 * (b + copysign(s, b));
        double r1 = (q != 0.0) ? (q / a) : 0.0;
        double r2 = (q != 0.0) ? (c / q) : 0.0;
        printf("Roots: %.12g, %.12g\n", r1, r2);
    }
    return EXIT_SUCCESS;
}
