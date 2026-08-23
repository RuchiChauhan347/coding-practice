#include<stdio.h>
int mul(int x,int y)
{
    int multiply = x*y;
    return multiply;
}

int main()
{
    int x,y;
    printf("Enter two number :");
    scanf("%d%d",&x,&y);

    printf("Multiply is %d",mul(x,y));

}
