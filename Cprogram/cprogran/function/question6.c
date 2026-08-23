//WAP to print all prime number 
#include<stdio.h>
int prime(int x)
{
    int f=0;
    for(int i=2;i*i<=x;i++)
    {

        if(x%i==0)
        {
            f=1;
            break;


        if(f==0)
        {
            return 1;
        }
        
        else
        {
            return 0;
        }



        }
       
    }
}
void main()
{
    int n1,n2;
    printf("Enter n1 and n2");
    scanf("%d%d",&n1,&n2);

    for(int i=n1;i<=n2;i++)
    {
        if(prime(i))
        {
            printf(" %d",i);
        }
    }
}