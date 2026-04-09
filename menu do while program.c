#include<stdio.h>
int main()
{
int choice;
do
{
printf("\nmenu:\n");
printf("1.option 1\n");
printf("2.option 2\n");
printf("3.exit\n");
printf("enter your choice:");
scanf("%d",&choice);

switch(choice)
{
case 1:
    printf("you selected option 1\n");
    break;
case 2:
    printf("you selected option 2\n");
    break;
case 3:
    printf("exiting program...\n");
    break;
case 4:
    printf("invalid choice,try again.\n");
    break;
}
}
while (choice !=3);
return 0;
}
