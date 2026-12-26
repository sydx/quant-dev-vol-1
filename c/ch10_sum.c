#include "ch10_sum.h"
#include <limits.h>

sum_status sum_checked(const int *values, size_t count, int *result) {
    if (result == NULL || (count > 0 && values == NULL)) return SUM_NULL_INPUT;
    int total = 0;
    for (size_t i = 0; i < count; ++i) {
        int x = values[i];
        if ((x > 0 && total > INT_MAX - x) ||
            (x < 0 && total < INT_MIN - x)) {
            return SUM_OVERFLOW;
        }
        total += x;
    }
    *result = total;
    return SUM_OK;
}
