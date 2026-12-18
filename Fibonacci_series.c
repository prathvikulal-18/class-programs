#include<stdio.h>
void main()
{
int fib[20],n,i;
printf("Enter the number of fibonacci series to be generatd:");
scanf("%d",&n);
fib[0]=0;
fib[1]=1;
if(n==1)
{
printf("Fibonacci series is %d",fib[0]);
}
else if(n==2)
{
printf("Fibonacci series is %d\t%d",fib[0],fib[1]);
}
else
{
for(i=2;i<n;i++)
{
fib[i]=fib[i-1]+fib[i-2];
}
printf("The fibonacci series are:\n");
for(i=0;i<n;i++)
{
printf("%d\t",fib[i]);
}
}
}


