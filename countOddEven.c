// 3. WAP to find a total odd and total even digit of a given number.
#include <stdio.h>
void main()
{
    int rem, n, even = 0, odd = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    while (n != 0)
    {
        rem = n % 10;

        if (rem % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
        n = n / 10;
    }
    printf("Total Even digits: %d\n", even);
    printf("Total Odd digits: %d", odd);
}
