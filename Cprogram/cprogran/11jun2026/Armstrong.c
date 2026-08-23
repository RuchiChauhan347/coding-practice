#include<stdio.h>
int main()
{
    int num,count=0,arm=0;
    printf("Enter a number :");
    scanf("%d",&num);
    int x=num;
    while(x>0)
    {
        count++;
        x/=10;
    }
    x=num;
    while(x>0)
    {

        int rem=x%10;
        int pow = 1;

        for(int i=1;i<=count;i++)
        {
            pow = pow*rem;
            
        }
        arm+=pow;
        x/=10;
    }
        if(arm==num)
        {
            printf("This is armstrong number ");
        }
        else
        {
            printf("This is not a armstrong number ");
        }
    

}