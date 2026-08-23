#include<stdio.h>
int main()
{
    int num,count=0;
    printf("Enter a number :");
    scanf("%d",&num);

    for(num;num>0;num/=10)
    {

        count++;

    }
    printf("Count this number %d",count);
    return 0;

}