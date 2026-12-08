#include <stdio.h>

int main() {
    int num, temp, rem, sum = 0;

    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    for (temp = num; temp > 0; temp = temp / 10) {
        rem = temp % 10;
        sum = sum + (rem * rem * rem);
    }

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);

    return 0;
}
