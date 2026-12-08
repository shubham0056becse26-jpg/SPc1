#include <stdio.h>

int main() {
    char ch;
    int num, type;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a Vowel.\n", ch);
            break;
        default:
            printf("%c is a Consonant.\n", ch);
    }

    printf("\nEnter a number: ");
    scanf("%d", &num);

    if (num > 0) type = 1;
    else if (num < 0) type = 2;
    else type = 3;

    switch (type) {
        case 1: printf("%d is Positive.\n", num); break;
        case 2: printf("%d is Negative.\n", num); break;
        case 3: printf("Number is Zero.\n"); break;
    }
    return 0;
}
