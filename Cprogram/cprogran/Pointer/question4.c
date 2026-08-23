#include<stdio.h>
int main()
{
int a=10;
int *p = &a;
int **z = &p;

printf("%d \n",a);
printf("%d \n",p);
printf("%d \n ",*p);
printf("%d \n ",z);

}



