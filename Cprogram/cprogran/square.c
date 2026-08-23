//wap to print sum of given number
#include<stdio.h>
int main()
{
    int num, sum=0;;
    printf("Enter 4 digit number :");
    scanf("%d",&num);

    int rem1 = num%10;
    sum = sum+rem1*rem1;
    num = num/10;
  
       int rem2 = num%10;
    sum = sum+rem2*rem2;
    num = num/10;
 
       int rem3 = num%10;
    sum = sum+rem3*rem3;
    num = num/10;
 
       int rem4 = num%10;
    sum = sum+rem4*rem4;
    num = num/10;

    printf("sum of  square of this number  = %d",sum);

    return 0;
 

}