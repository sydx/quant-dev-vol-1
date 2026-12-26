#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    const char text[] = "Happy Birthday";
    size_t size = sizeof text;
    char *p = malloc(size);
    if (p == NULL) {
        fputs("allocation failed\n", stderr);
        return EXIT_FAILURE;
    }
    memcpy(p, text, size);
    char *new_p = realloc(p, size + 1);
    if (new_p == NULL) {
        fputs("reallocation failed\n", stderr);
        free(p);
        return EXIT_FAILURE;
    }
    p = new_p;
    p[size - 1] = '!';
    p[size] = '\0';
    puts(p);
    free(p);
    return EXIT_SUCCESS;
}
