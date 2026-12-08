#include <stdio.h>

int main() {
    int A, B;
    scanf("%d %d", &A, &B);

    int step_A, step_B;
    if (A <= B) {
        step_A = 1;
        step_B = -1;
    } else {
        step_A = -1;
        step_B = 1;
    }

    int total;

    if (A > B) {
        total = A - B + 1;
    } else {
        total = B - A + 1;
    }

    int curr_A = A;
    int curr_B = B;

    for (int i = 0; i < total; i++) {
        if (i < total - 1) {
            printf("%d %d - ", curr_A, curr_B);
        } else {
            printf("%d %d\n", curr_A, curr_B);
        }

        curr_A += step_A;
        curr_B += step_B;
    }

    return 0;
}