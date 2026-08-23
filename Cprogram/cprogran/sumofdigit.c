//WAP to print sum of digit given number
#include<stdio.h>
int main()
{
    int num, sum=0;;
    printf("Enter 4 digit number :");
    scanf("%d",&num);

    int rem1 = num%10;
    sum = sum+rem1;
    num = num/10;
  
       int rem2 = num%10;
    sum = sum+rem2;
    num = num/10;
 
       int rem3 = num%10;
    sum = sum+rem3;
    num = num/10;
 
       int rem4 = num%10;
    sum = sum+rem4;
    num = num/10;

    printf("sum of this number  = %d",sum);

    return 0;
 

}