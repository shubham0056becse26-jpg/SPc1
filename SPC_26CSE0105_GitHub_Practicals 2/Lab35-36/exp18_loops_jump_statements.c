#include <stdio.h>

int main() {
    int i, t1 = 0, t2 = 1, next, n = 10, sum = 0;

    printf("(a) First 10 Fibonacci: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }

    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("\n(b) Sum of even numbers till %d = %d\n", n, sum);

    printf("(c) break & continue: ");
    for (i = 1; i <= 10; i++) {
        if (i == 3) continue; // skip 3
        if (i == 7) break;    // stop at 7
        printf("%d ", i);
    }

    goto end;
    printf("Skipped\n");

end:
    printf("\nReached end label via goto.\n");
    return 0;
}
