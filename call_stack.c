#include<stdio.h>

int recorder(int n )
{
printf("Counting\n%d      %p  ",n,(int *p)&recorder);
n++;
if(n == 100000000)
{
return 0;
}
recorder(n);
}

int main()
{
recorder(0);
return 0;
}