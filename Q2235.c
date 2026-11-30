#include<stdio.h>
int sum(int num1,int num2);
int main()
{
    int num1, num2;
    printf("Enter Both Numbers:");
    scanf("%d",&num1);
    scanf("%d",&num2);
    printf("%d",sum(num1, num2));
}
int sum(int num1, int num2) {
    return (num1+num2);
}