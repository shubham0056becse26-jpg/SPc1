#include <stdio.h>

struct Student {
    long long rollNo;
    char name[30];
    float marks;
};

int main() {
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("Enter Roll No, Name, Marks for Student %d: ", i + 1);
        scanf("%lld %29s %f", &s[i].rollNo, s[i].name, &s[i].marks);
    }

    printf("\n--- Student Details ---\n");
    for (i = 0; i < 3; i++) {
        printf("Roll No: %lld, Name: %s, Marks: %.2f\n",
               s[i].rollNo, s[i].name, s[i].marks);
    }
    return 0;
}
