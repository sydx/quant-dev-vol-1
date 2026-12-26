#include <stdio.h>

struct quote {
    double price;
    unsigned quantity;
};

static double notional(struct quote q) {
    return q.price * (double)q.quantity;
}

int main(void) {
    struct quote q = {101.25, 100u};
    printf("notional = %.2f\n", notional(q));
    return 0;
}
