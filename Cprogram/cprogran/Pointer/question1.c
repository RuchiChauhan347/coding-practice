#include<stdio.h>
int main()
{
    int a=5;
    int *p=&a;
    printf("%d\n",a);
    printf("%d\n",p);
    printf("%d\n",*p);


    *p = 50;
    printf("%d\n",a);
    printf("%d\n",*p);
    printf("%d\n",p);

}