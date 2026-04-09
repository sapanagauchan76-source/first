#include<stdio.h>
int main()
{
int num,sum=0,digit;
printf("enter a number:");
scanf("%d",&num);
do
{
digit=num%10;
sum+=digit;
num/=10;
}
while(num>0);
return 0;
}
