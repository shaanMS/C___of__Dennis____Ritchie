#include<stdio.h>

int recursion(int n)
 {
   if(n == 0 )
    {
      return 0;
    }
   if(n  == 1)
    {
      return 1;
    }
   //  printf("\t*\n");

     return recursion(n - 1) + recursion(n -2);
  }


int main()

{
 int n ,r ;
 scanf("\n Enter a number for which you wanna do recursion %d ",&n);

 printf("\n Fibonacci number of %dth term",n);
 
 r = recursion(n);
 printf("\n%d",r);
 return 0;
}
  
  

 