#include <stdio.h>

int global = 100;

int main()
{
    int local = 50;

    printf("Global = %d\n", global);
    printf("Local = %d", local);

    return 0;
}