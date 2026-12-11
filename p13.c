#include<stdio.h>
void main()
{
int semester;
printf("Enter the semester number:");
scanf("%d",&semester);
printf("The semester you selected is:");
switch(semester)
{
case 1:
printf("First");
break;
case 2:
printf("Second");
break;
case 3:
printf("Third");
break;
default:
printf("Invalid input");
break;
}
}
