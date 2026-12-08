#include <stdio.h>

#define PI 3.14
#define RADIUS 5
#define CIRCLE_AREA(r) (PI * (r) * (r))

int main() {
    float area;

    // Commented line below will not execute:
    // printf("This line is ignored.\n");

    area = CIRCLE_AREA(RADIUS);
    printf("Radius = %d\n", RADIUS);
    printf("Area of Circle = %.2f\n", area);
    return 0;
}
