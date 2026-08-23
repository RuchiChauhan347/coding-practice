//WAP to print function check prime number
#include<stdio.h>
int prime(int x)
{
    int f=0;
    for(int i=2;i<=x-1;i++)
    {
        if(x%i==0)
        {
           f=1;
           break; 
        }
    }

        if(f==0)
        {
            return 1;
        }
        else{
            return 0;
        }
}
int main()
{
    int x;
    printf("Enter a number :");
    scanf("%d",&x);

    if(prime(x))
{
      printf("%d is prime ",x);

}

else
{
    printf("%d is not prime ",x);
}

  

    return 0;
}