#include <stdio.h>

static void exchange(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int i = 1, j = 2;
    printf("before: %d %d\n", i, j);
    exchange(&i, &j);
    printf("after: %d %d\n", i, j);
    return 0;
}
