#include <stdio.h>

int main() {
    int n, i;
    long long sum = 0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number.\n");
    } else {

        printf("\nSeries: ");
        for (i = 1; i <= n; i++) {
            if (i == n) {
                printf("%d^2", i);
            } else {
                printf("%d^2 + ", i);
            }
            sum = sum + (long long)i * i;
        }

        printf("\n\nSum of series 1^2 + 2^2 + ... + %d^2 = %lld\n", n, sum);
    }

    return 0;
}