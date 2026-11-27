// 5. WAP to find a prime number between range (range should be entered by user).
#include <stdio.h>
void main()
{
    int x, y, i, j, count;
    printf("Enter x: ");
    scanf("%d", &x);
    printf("Enter y: ");
    scanf("%d", &y);
    for (i = x; i <= y; i++)
    {
        count = 0;
        for (j = 1; j <= i; j++)
        {
            if (i % j == 0)
            {
                count++;
            }
        }
        if (count == 2)
        {
            printf("%d ", i);
        }
    }
}