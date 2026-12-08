#include <stdio.h>

int globalVar = 100; // Global scope

int main() {
    const float PI = 3.14;     // Constant
    int student_age = 19;      // Local scope (snake_case)
    float avgMarks = 86.5;     // Local scope (camelCase)
    char grade = 'A';

    printf("Global variable: %d\n", globalVar);
    printf("Constant PI    : %.2f\n", PI);
    printf("Student age    : %d\n", student_age);
    printf("Average marks  : %.2f\n", avgMarks);
    printf("Grade          : %c\n", grade);

    {
        int blockVar = 50;     // Block scope
        printf("Block variable : %d\n", blockVar);
    }
    return 0;
}
