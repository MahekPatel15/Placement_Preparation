// 10. WAP to find a quotient and reminder of 2 number (bigger number should be divided by lower
//  number) and you are not allowed to use a division and quotient operator
#include <stdio.h>
void main()
{
    int a, b, small, big, quotient = 0, remainder;
    printf("Enter a: ");
    scanf("%d", &a);
    printf("Enter b: ");
    scanf("%d", &b);
    if (a > b)
    {
        big = a;
        small = b;
    }
    else
    {
        big = b;
        small = a;
    }
    remainder = big;
    while (remainder >= small)
    {
        remainder = remainder - small;
        quotient++;
    }
    printf("Quotient = %d\n", quotient);
    printf("Remainder = %d", remainder);
}