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
 int ;
 printf("\n Fibonacci number of %dth term");
 scanf("%d",&n);
 n = recursion(6);
 printf("\n%d",n);
 return 0;
}
  
  

 