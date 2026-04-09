#include<stdio.h>
int main()
{
int a=5,b=10;
int result;
printf("initial value of a:%d\n",a);
result=++a;
printf("++a:a=%d,result=%d\n",a,result);
result=b++;
printf("initial value of b:%d\n",b-1);
printf("b++:b=%d,result=%d\n",b,result);
printf("initial value of a:%d\n",a);
result=--a;
printf("--a:a=%d,result=%d\n",a,result);
result=b--;
printf("initial value of b:%d\n",b+1);
printf("b--:b=%d,result=%d\n",b,result);
return 0;
}
