#include<stdio.h>
int main()
{
char ch[50];
gets(ch);
puts(ch);
printf("enter a character:");
fgets(ch,sizeof(ch),stdin);
fputs(ch,stdout);
return 0;
}
