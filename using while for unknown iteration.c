#include<stdio.h>
int main()
{
int num;
printf("enter number:\n");
scanf("%d",&num);
while(num>=0)
{
printf("you entered:%d\n",num);
scanf("%d",&num);
}
return 0;
}
