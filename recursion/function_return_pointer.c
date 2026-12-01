#include<stdio.h>

void* i_return_pointer()
 {
  printf("%p",&i_return_pointer);
  return &i_return_pointer;// y fucntion call nhi karta hai 
 }


void main()
 {
  i_return_pointer();
 }