// 9 WAP to find a power a^b (without using power and multiplication operation)
#include <stdio.h>
void main(){
    int a, b, i, j, result = 1, temp = 0;
    printf("Enter a: ");
    scanf("%d", &a);
    printf("Enter b: ");
    scanf("%d", &b);
    for (i = 1; i <= b; i++){
        temp = 0;
        for (j = 1; j <= a; j++){
            temp = temp + result;
        }
        result = temp;
    }
    printf("%d", result);
}