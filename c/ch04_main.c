#include <stdio.h>
#include <stdlib.h>

int add(int a, int b) { return a + b; }

int main(void) {
    printf("Hello World! add(2,3)=%d\n", add(2, 3));
    return EXIT_SUCCESS;
}
