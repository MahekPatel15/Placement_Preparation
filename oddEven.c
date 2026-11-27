// 4. WAP to find whether a number is Odd or Even without using a % operator.
#include<stdio.h>
void main(){
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    if(n==(n/2)*2){
        printf("Even");
    }
    else{
        printf("Odd");
    }
}