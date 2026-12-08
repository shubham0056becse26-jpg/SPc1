#include <stdio.h>

int main() {
    int num, count = 0, rev = 0, rem;

    printf("Enter a positive number: ");
    scanf("%d", &num);

    if (num == 0) {
        count = 1;
    } else {
        while (num > 0) {
            rem = num % 10;
            rev = rev * 10 + rem;
            count++;
            num = num / 10;
        }
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %d\n", rev);
    return 0;
}
