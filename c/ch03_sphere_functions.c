#include <stdio.h>
#include <stdlib.h>

static const double pi = 3.14159265358979323846;

static double sphere_area(double radius) {
    return 4.0 * pi * radius * radius;
}

static double sphere_volume(double radius) {
    return (4.0 / 3.0) * pi * radius * radius * radius;
}

int main(void) {
    double radius = 0.0;
    printf("Radius: ");
    if (scanf("%lf", &radius) != 1 || !(radius >= 0.0)) {
        fputs("Expected a nonnegative number\n", stderr);
        return EXIT_FAILURE;
    }
    printf("Area: %.6f\n", sphere_area(radius));
    printf("Volume: %.6f\n", sphere_volume(radius));
    return EXIT_SUCCESS;
}
