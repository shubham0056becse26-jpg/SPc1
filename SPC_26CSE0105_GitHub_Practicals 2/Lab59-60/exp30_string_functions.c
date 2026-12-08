#include <stdio.h>
#include <string.h>

int main() {
    char s1[50], s2[50], copy[50];
    int choice, i, len;
    char temp;

    printf("Enter first string: ");
    scanf("%49s", s1);
    printf("Enter second string: ");
    scanf("%49s", s2);

    do {
        printf("\n1.strlen 2.strcpy 3.strcat 4.strcmp 5.strrev 6.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length = %zu\n", strlen(s1));
                break;
            case 2:
                strcpy(copy, s1);
                printf("Copied = %s\n", copy);
                break;
            case 3:
                strcpy(copy, s1);
                strcat(copy, s2);
                printf("Concatenated = %s\n", copy);
                break;
            case 4:
                printf("strcmp = %d\n", strcmp(s1, s2));
                break;
            case 5:
                strcpy(copy, s1);
                len = strlen(copy);
                for (i = 0; i < len / 2; i++) {
                    temp = copy[i];
                    copy[i] = copy[len - 1 - i];
                    copy[len - 1 - i] = temp;
                }
                printf("Reversed = %s\n", copy);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}
