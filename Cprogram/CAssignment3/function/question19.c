//WAP function to calculate average of three number
#include<stdio.h>
float avg(int x,int y,int z)
{
    float average = (x+y+z)/3.0;
    return average;
}
int main()
{
    int a,b,c;
    printf("Enter three value");
    scanf("%d%d%d",&a,&b,&c);
    printf("Average is = %.2f",avg(a,b,c));
    return 0;

}