// 6. WAP to find weather given number is Armstrong number is not.
#include <stdio.h>
void main()
{
    int n, count = 0, i, rem, sum=0;
    printf("Enter n: ");
    scanf("%d", &n);
    while (n != 0)
    {
        rem = n % 10;
        n = n / 10;
        count++;
    }
    printf("%d", count);

}