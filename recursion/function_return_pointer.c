#include<stdio.h>

void* i_return_pointer()
 {
  printf("%p",&i_retrun_pointer);
  return &i_retrun_pointer;
 }


void main()
 {
  i_return_pointer();
 }