#include <limits.h>
#include <stdio.h>

int main(void) {
    printf("bits per byte: %d\n", CHAR_BIT);
    printf("sizeof(int): %zu\n", sizeof(int));
    printf("sizeof(double): %zu\n", sizeof(double));
    return 0;
}
