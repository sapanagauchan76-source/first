#include<stdio.h>
int main()
{
char str[50];
printf("enter a string:");
scanf("%[^\n]",str);
printf("string:%s\n",str);
return 0;
}
