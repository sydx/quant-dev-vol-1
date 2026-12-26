#include <stdio.h>

int main(void) {
    double total = 0.0;
    for (int i = 1; i <= 5; ++i) {
        total += 1.0 / (double)i;
    }
    if (total > 2.0) {
        puts("Sum exceeds two");
    } else {
        puts("Sum is at most two");
    }
    printf("H_5 = %.8f\n", total);
    return 0;
}
