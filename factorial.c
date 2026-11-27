// 1. WAP to find a factorial of a given integer(iterative and recursive)
// #include <stdio.h>
//     void main()
// {
//     int i, n, factorial = 1;
//     printf("Enter n: ");
//     scanf("%d", &n);
//     for (i = 1; i <= n; i++)
//     {
//         factorial = factorial * i;
//     }
//     printf("Factorial: %d", factorial);
// }

#include <stdio.h>
int factorial(int n)
{
    int i, factorial = 1;
    for (i = 1; i <= n; i++)
    {
        factorial = factorial * i;
    }
    return factorial;
}
void main()
{
    int result;
    result = factorial(3);
    printf("factorial: %d", result);
}