//write a program to find a factorial
#include<stdio.h>
void main()
{
int i,n,factorial=1;
printf("enter the number");
scanf("%d",&n);
for(i=1;i<=n;i++)
{
factorial=factorial*i;
}
printf("the factorial of the number is %d",factorial);}
