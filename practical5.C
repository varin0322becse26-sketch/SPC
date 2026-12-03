#include <stdio.h>

int main()
{
    char name[30];
    int age;
    float marks;

    printf("Enter name: ");
    scanf("%29s", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks: ");
    scanf("%f", &marks);

    printf("\nName: %s", name);
    printf("\nAge: %d", age);
    printf("\nMarks: %.2f", marks);

    return 0;
}