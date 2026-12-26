#ifndef SUM_H
#define SUM_H
#include <stddef.h>

typedef enum { SUM_OK = 0, SUM_NULL_INPUT, SUM_OVERFLOW } sum_status;
sum_status sum_checked(const int *values, size_t count, int *result);
#endif
