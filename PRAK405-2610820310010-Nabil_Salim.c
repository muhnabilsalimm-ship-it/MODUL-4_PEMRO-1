#include <stdio.h>

int main() {
    int n, k;
    scanf("%d %d", &n, &k);

    long long total_sum = 0;

    for (int i = 1; i <= n; i++) {
        long long row_sum = 0;
        for (int j = i; j >= 1; j--) {
            printf("(%d * %d)", j, k);
            if (j > 1) {
                printf(" + ");
            }
            row_sum += j * k;
        }
        printf(" = %lld\n", row_sum);
        total_sum += row_sum;
    }

    printf("%lld\n", total_sum);

    return 0;
}