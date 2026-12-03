#include<stdio.h>

void change(int *p)
{
printf("\nCall by reference - Values changing   ");
*p = 300;
printf("%d",*p);
}


int main()
{
int a = 99;
printf("\nValue of a Initially yaani shuruat m = %d  ",a);
change(&a);
return 0;
}