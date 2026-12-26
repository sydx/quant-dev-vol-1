#include <stdio.h>

int main(void) {
    int num = 100;
    int *num_ptr = &num;
    int num2 = *num_ptr;
    printf("num=%d, ptr=%p, &num=%p, num2=%d\n",
           num, (void *)num_ptr, (void *)&num, num2);

    int x = 42;
    int *p = &x;
    int **pp = &p;
    printf("%d %d %p\n", *p, **pp, (void *)*pp);

    int a[] = {11, 22, 33};
    void *generic = a;
    int *typed = generic;
    printf("%d\n", typed[1]);
    return 0;
}
