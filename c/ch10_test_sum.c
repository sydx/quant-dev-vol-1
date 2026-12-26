#include "ch10_sum.h"
#include <assert.h>
#include <limits.h>

int main(void) {
    int out = -1;
    const int data[] = {1, 2, 3, 4, 5};
    assert(sum_checked(data, 5, &out) == SUM_OK && out == 15);
    assert(sum_checked(NULL, 0, &out) == SUM_OK && out == 0);
    assert(sum_checked(NULL, 1, &out) == SUM_NULL_INPUT);
    assert(sum_checked(data, 5, NULL) == SUM_NULL_INPUT);
    const int big[] = {INT_MAX, 1};
    assert(sum_checked(big, 2, &out) == SUM_OVERFLOW);
    const int small[] = {INT_MIN, -1};
    assert(sum_checked(small, 2, &out) == SUM_OVERFLOW);
    return 0;
}
