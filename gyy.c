//to calculate power
#include<stdio.h>
void main()
{
int pow(int a,int b)
{
    int pow=a;
    for(int i=1;i<b;i++)
    {
    pow=pow*a;
    }
    return pow;
}
int a=2;
int b=3;
int power=pow(a,b);
printf("%d",power);
}
