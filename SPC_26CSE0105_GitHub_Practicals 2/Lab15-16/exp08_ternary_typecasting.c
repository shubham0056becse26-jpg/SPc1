#include <stdio.h>

int main() {
    int a = 24, b = 58, c = 37, max;
    int num = 65;
    float f = 7.75;
    char ch = 'Z';

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Numbers: %d, %d, %d\n", a, b, c);
    printf("Maximum = %d\n\n", max);

    printf("int %d as char   : %c\n", num, (char)num);
    printf("int %d as float  : %.2f\n", num, (float)num);
    printf("float %.2f as int: %d\n", f, (int)f);
    printf("char '%c' as int : %d\n", ch, (int)ch);
    return 0;
}
