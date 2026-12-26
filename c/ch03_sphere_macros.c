#include <stdio.h>
#include <stdlib.h>

#define PI 3.14159265

int main(void) {
    float radius = 0.0f;
    printf("Input the radius of the sphere: ");
    if (scanf("%f", &radius) != 1 || !(radius >= 0.0f)) {
        fputs("Invalid radius\n", stderr);
        return EXIT_FAILURE;
    }
    double area = 4.0 * PI * (double)radius * (double)radius;
    float volume = (float)(4.0 * PI * (double)radius * (double)radius * (double)radius / 3.0);
    printf("Surface area = %f\n", area);
    printf("Volume of sphere = %f\n", (double)volume);
    return EXIT_SUCCESS;
}
