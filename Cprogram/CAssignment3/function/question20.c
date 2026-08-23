//WAP to print table using function
#include<stdio.h>
void table(int x)
{
    for(int i=1;i<=10;i++)
    {
        printf("%d * %d = %d\n",x, i, x*i);
    }
}
int main()
{
    int x;
    printf("Enter a number ");
    scanf("%d",&x);
    table(x);
    return 0;
}