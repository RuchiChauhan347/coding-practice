#include<stdio.h>
int main()
{
    int decimal,binary=0,power=1;
    printf("Enter a decimal number :");
    scanf("%d",&decimal);

    while(decimal>0)
    {
        int rem=decimal%2;
        binary=binary+(rem*power);
        decimal/=2;
        power=power*10;
    }
    printf("Binary number is  %d",binary);

    return 0;
    


}