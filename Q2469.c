#include<stdio.h>
#include<stdlib.h>
double* convertTemperature(double celsius, int* returnSize);
int main()
{
    int return1;
    double cels;
    printf("Enter Temperature:");
    scanf("%lf",&cels);
    double *result = convertTemperature(cels, &return1);
    printf("Kelvin: %lf \n",result[0]);
    printf("Farenheit: %lf",result[1]);
}
double* convertTemperature(double celsius, int* returnSize) 
{
    double *ans;
    *returnSize=2;
    ans=(double*)malloc (*returnSize * sizeof(double));
    ans[0]=celsius+273.15;
    ans[1]=celsius*1.80+32.00;
    return ans;
}