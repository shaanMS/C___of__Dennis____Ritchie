#include<stdio.h>


void recursion(int n)
{

if(n==1)
{

printf("%d\n",n);

return;
}

recursion(n-1);
printf("@");
recursion(n-1);
printf("\n=");
}
void main()
{
recursion(3);
}



