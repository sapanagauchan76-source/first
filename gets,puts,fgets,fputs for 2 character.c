#include<stdio.h>
int main()
{
char ch[50];
gets ch,ch1;
puts ch,ch1;
printf("enter a string:");
fgets(ch,sizeof(ch),stdin);
fgets(ch1,sizeof(ch1),stdin);
printf("enter a string2\n");
fputs(ch,stdout);
fputs(ch1,stdout);
return 0;
}
