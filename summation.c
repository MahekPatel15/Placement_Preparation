// 2. WAP to find a summation of a digit of a given number. (Iterative and recursive)
// #include <stdio.h>
// void main()
// {
//     int i, n, sum = 0, rem;
//     printf("Enter n: ");
//     scanf("%d", &n);
//     while (n > 0)
//     {
//         rem = n % 10;
//         sum = sum + rem;
//         n = n / 10;
//     }
//     printf("sum: %d", sum);
// }

#include <stdio.h>
int sum(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return (n % 10) + sum(n / 10);
}
void main()
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("sum: %d", sum(n));
}