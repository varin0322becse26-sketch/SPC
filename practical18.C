#include <stdio.h>

int main()
{
    int a = 10;
    float b = (float)a;

    float x = 65.5;
    int y = (int)x;

    int n = 65;
    char ch = (char)n;

    printf("Float = %.2f\n", b);
    printf("Integer = %d\n", y);
    printf("Character = %c", ch);

    return 0;
}