#include <stdio.h>

int main() {
    int n, i;
    int a = 0, b = 1, next;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");
    for (i = 1; i <= n; i++) {
        printf("%d", a);
        if (i < n) printf(",");
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    return 0;
}
// ```

// The only changes made are:
// - `long long a = 0, b = 1, next;` → `int a = 0, b = 1, next;`
// - `%lld` format specifier → `%d` (since `%d` is used for `int`)

// **Example output:**
// ```
// Enter the number of terms: 7
// Fibonacci Series: 0, 1, 1, 2, 3, 5, 8