#include<stdio.h>
int main()
{
int number=42;
printf("%d'%x'%o\n",42,42,42);
float pi=3.14159;
printf("%.2f,%e,%g\n",pi,pi,pi);
char ch='A';
char str[]="hello,world!";
printf("%c,%s\n",ch,str);
printf("%5d\n",42);
printf("%-5d\n",42);
printf("%10d\n",12);
}
