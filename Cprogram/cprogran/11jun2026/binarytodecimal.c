#include<stdio.h>
int main()
{
    int binary,power=1,decimal=0;
    printf("Enter a binary number :");
    scanf("%d",&binary);

    while(binary>0)
    {
        int rem=binary%10;
      decimal=decimal+(rem*power);
       binary/=10;


      power=power*2;
      
    }
    printf("decimal number is %d",decimal);

    return 0;

}