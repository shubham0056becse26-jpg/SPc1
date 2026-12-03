/*
Prime Number Checker

Write a C program that checks whether a given integer is a prime number. A prime number is a positive integer greater than 1 that has only two distinct positive divisors: 1 and itself.

Input Format

A single integer N.

Output Format

Print Prime if N is a prime number, otherwise print Not Prime.

Constraints

-10^9 ≤ N ≤ 10^9

Sample Input

7
Sample Output

Prime

Sample Input 2

1
Sample Output 2

Not Prime

Explanation

7 is greater than 1 and is divisible only by 1 and 7, so it is Prime. 1 is not a prime number by definition, so it outputs Not Prime.
*/

#include <stdio.h>

int main() {
    int i, a, f = 0;
    printf("enter the number to check ");
    scanf("%d", &a);

    if (a <= 1) {
        printf("not a prime number\n");
        return 0;
    }

    for (i = 2; i < a; i++) {
        if (a % i == 0) {
            f = 1;
            break;
        }
    }

    if (f == 1) {
        printf("not a prime number\n");
    } else {
        printf("prime number\n");
    }

    return 0;
}
