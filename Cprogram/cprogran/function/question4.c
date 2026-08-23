//WAP to print swap two number 
#include<stdio.h>

    void swap(int a,int b)
    {
    int temp;
    temp=b;
    b=a;
    a=temp;

printf("x= %d\n",a);
 printf("y= %d",b);


}
int main()
{

    int x,y;
printf("Enter two number :");
scanf("%d%d",&x,&y);

swap(x,y);

 



}

