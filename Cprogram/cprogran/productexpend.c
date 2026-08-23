//WAP to find the product of digit except the place digit for each digit 
#include<stdio.h>
int main()
{
    int num,mul=1;
    printf("Enter 4 digit number ");
    scanf("%d",&num);

    int rem1 = num%10;
    mul = mul*rem1;
    num = num/10;


     int rem2 = num%10;
    mul = mul*rem2;
    num = num/10;

     int rem3 = num%10;
    mul = mul*rem3;
    num = num/10;

     int rem4 = num%10;
    mul = mul*rem4;
    num = num/10;

    printf("multiply of digit this number %d\n",mul);

    int x1=mul/rem1;
    printf("except once value %d\n",x1);
    
    int x2=mul/rem2;
    printf("except  tens value %d\n",x2);
    
    int x3=mul/rem3;
    printf("except hundered value %d\n",x3);
    
    int x4=mul/rem4;
    printf("except thousand value %d\n",x4);



}