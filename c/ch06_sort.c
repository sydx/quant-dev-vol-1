#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

static void sort_descending(int *a, size_t n) {
    for (size_t limit = n; limit > 1; --limit) {
        int swapped = 0;
        for (size_t i = 1; i < limit; ++i) {
            if (a[i - 1] < a[i]) {
                int temp = a[i - 1];
                a[i - 1] = a[i];
                a[i] = temp;
                swapped = 1;
            }
        }
        if (!swapped) break;
    }
}

int main(void) {
    int values[] = {3, 1, 4, 1, 5, 9, 2};
    size_t n = sizeof values / sizeof values[0];
    sort_descending(values, n);
    for (size_t i = 0; i < n; ++i) printf("%d ", values[i]);
    putchar('\n');
    return EXIT_SUCCESS;
}
