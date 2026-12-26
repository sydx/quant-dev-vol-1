#include <stdio.h>
#include <stdlib.h>

int main(void) {
    double left = 6.0, right = 3.0;
    char op = '/';
    double result = 0.0;
    switch (op) {
        case '+': result = left + right; break;
        case '-': result = left - right; break;
        case '*': result = left * right; break;
        case '/':
            if (right == 0.0) {
                fputs("division by zero\n", stderr);
                return EXIT_FAILURE;
            }
            result = left / right;
            break;
        default:
            fputs("unknown operator\n", stderr);
            return EXIT_FAILURE;
    }
    printf("result = %.2f\n", result);
    return EXIT_SUCCESS;
}
