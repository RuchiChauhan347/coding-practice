//WAP to print function to calculate simple interest
#include<stdio.h>
int cal(int p,int r,int t)
{
    int si = (p*r*t)/100;
    return si;

}
int main()
{
    int p,r,t;
    printf("Enter the principal rate and time : ");
    scanf("%d%d%d",&p,&r,&t);

    printf("Simple Interest is =  %d",cal(p,r,t));
    return 0; 
}