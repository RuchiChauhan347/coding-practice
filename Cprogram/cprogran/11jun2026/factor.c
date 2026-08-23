//WAP to print factor given number 
#include<stdio.h>
int main()
{
    int n,rem,i;
    printf("Enter a number :");
    scanf("%d",&n);

    for( i=1;i<=n;i++)
    {
   rem=n%i;
     if(rem==0)
    {
    printf("\n\nFactor %d",i);
    }
  }
    return 0;

}