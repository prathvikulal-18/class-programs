#include<stdio.h>
void main()
{
float avg;
printf("Enter the average marks\n");
scanf("%f",&avg);
if(avg>=80)
printf("Distinction \n");
else if(avg>=60)
printf("First division\n");
else if( avg>=50)
printf("Second division\n");
else if(avg>=40)
printf("Third division\n");
else
printf("Fail\n");
}

