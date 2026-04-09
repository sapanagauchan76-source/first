#include<stdio.h>
int count=10;
void display()
{
printf("count=%d\n",count);
}
#include<stdio.h>
extern int count;
int main()
{
printf("count from file1=%d\n",count);
return 0;
}