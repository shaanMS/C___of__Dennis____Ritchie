#include<stdio.h>

void tak_funct_poi_inp(void (*ptr)(int , int))
{
ptr(5,6);
}

void add(int a , int b)
{
printf("\n add = %d",(a+b));

}


// address se call nhi hota hai function


int main()
{


tak_funct_poi_inp(add);

}