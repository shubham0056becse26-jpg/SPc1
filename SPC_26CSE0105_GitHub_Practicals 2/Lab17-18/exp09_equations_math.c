#include <stdio.h>
#include <math.h>

int main() {
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    printf("Enter b, c, p: ");
    scanf("%f %f %f", &b, &c, &p);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("\n(i)   V = %.2f\n", V);
    printf("(ii)  S = %.2f\n", S);
    printf("(iii) T = %.2f\n", T);
    printf("(iv)  H = %.2f\n", H);
    return 0;
}
