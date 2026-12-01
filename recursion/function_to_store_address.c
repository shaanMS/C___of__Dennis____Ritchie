#include<stdio.h>


void function()
{
printf("");
}



int main()

{
void  (*f_variable)() = function;
printf("%u\n",f_variable);
}
