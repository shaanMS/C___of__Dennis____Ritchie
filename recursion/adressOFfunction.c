#include<stdio.h>


void memory()
{
 printf("Memory address inside function  %p", (int *)memory);
}
int main()
{
 int y = 0;
 memory();
 printf("\n%p  par function call nhi hua!",memory);

}