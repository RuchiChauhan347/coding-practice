//WAP to print count a factor given number.
 
#include<stdio.h>
int main()
{
    int n,rem,i,count=0,sum=0;
    printf("Enter a number :");
    scanf("%d",&n);

    for( i=1;i<=n;i++)
    {
    if(n%i==0)
        {
            count++;
        }
  }

  printf("%d",count);


    return 0;

}