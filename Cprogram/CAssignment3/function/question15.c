//WAP to print function to find GCD of two number
#include<stdio.h>
int gcd(int x,int y)
{
int z;
int max = (x>y)?x:y;
for(int i = max;i<=x*y;i++)
{
    if(i%x==0 && i%y==0)
    {
        z=i;
        break;
    }
}
return z;
}
int main()
{
    int x,y;
    printf("Enter two number ");
    scanf("%d%d",&x,&y);

    int w = gcd(x,y);
   int  Hcf = (x*y)/w;

   printf("Hcf is  = %d",Hcf);
}
