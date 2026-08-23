#include<stdio.h>
void swap(int *x,int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
int a=8;
int b=9;
printf("x = %d   y = %d\n",a,b);

swap(&a,&b); //Call by reference using  pointer
printf("x =  %d   y = %d ",a,b);
}