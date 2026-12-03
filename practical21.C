#include <stdio.h>

int main()
{
    char grade;

    printf("Enter grade (A/B/C/D): ");
    scanf(" %c", &grade);

    switch(grade)
    {
        case 'A': printf("Excellent"); break;
        case 'B': printf("Very Good"); break;
        case 'C': printf("Good"); break;
        case 'D': printf("Pass"); break;
        default: printf("Invalid Grade");
    }

    return 0;
}