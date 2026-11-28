// 7. WAP to find Max, Min, Average of n numbers, n should be taken from user and all n value should
// be taken from user (Note that you are not allowed to use an array for this)
#include <stdio.h>
void main()
{
    int i, n, num, min, max, sum = 0;
    float avg;
    printf("Enter n: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        printf("Enter number: ");
        scanf("%d", &num);
        if (i == 1)
        {
            min = max = num;
        }
        if (num < min)
        {
            min = num;
        }
        if (num > max)
        {
            max = num;
        }
        sum = sum + num;
    }
    avg = sum / n;
    printf("Max = %d\n", max);
    printf("Min = %d\n", min);
    printf("Average = %.2f", avg);
}