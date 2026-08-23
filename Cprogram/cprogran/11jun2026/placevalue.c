//WAP to print number from n1 to n2 but print only those once place digit is 5.
#include<stdio.h>
int main()
{
    int n1,n2;
    printf("Enter n1 and n2");
    scanf("%d%d",&n1,&n2);

    for(int i=n1;i<=n2;i++)
    {
        if(i%10==5)
        printf("  %d",i);
    }
    return 0;
}