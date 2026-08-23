//WAP to print function with default -like behaviour using multiple calls
#include<stdio.h>
void cube(int x)
{
    for(int i=x;i>=1;i/=10)
    {
        int rem = i%10;
       printf("%d cube is =  %d\n ",rem,rem*rem*rem);
    }

}

int main()
{
    int x;
    printf("Enter a number :");
    scanf("%d",&x);
    cube(x);
    return 0;


}