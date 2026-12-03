#include <stdio.h>

int main()
{
    int a = 10;

    a += 5;
    printf("Addition = %d\n", a);

    a -= 3;
    printf("Subtraction = %d\n", a);

    a *= 2;
    printf("Multiplication = %d\n", a);

    a /= 4;
    printf("Division = %d", a);

    return 0;
}