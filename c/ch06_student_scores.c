#include <stdio.h>
#include <stdlib.h>

#define STUDENTS 5

int main(void) {
    int score[STUDENTS] = {80, 90, 75, 85, 95};
    long sum = 0;
    for (size_t i = 0; i < STUDENTS; ++i) {
        sum += score[i];
    }
    printf("Average score = %.2f\n", (double)sum / STUDENTS);
    return EXIT_SUCCESS;
}
