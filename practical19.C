#include <stdio.h>
#include <math.h>

int main()
{
    float a, t, u, b, c, p;

    printf("Enter a, t, u, b, c, p: ");
    scanf("%f%f%f%f%f%f", &a, &t, &u, &b, &c, &p);

    printf("U = %f\n", u + a*t);
    printf("S = %f\n", u*t + 0.5*a*t*t);
    printf("T = %f\n", 2*a + sqrt(b) + 9*c);
    printf("V = %f\n", sqrt(b*b + p*p));

    return 0;
}