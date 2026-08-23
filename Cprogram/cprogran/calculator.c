
//WAP to print calculator:
#include<stdio.h>
int main()
{
    int x1,y1;
    printf("Enter two number = ");
    scanf("%d%d",&x1,&y1);
    int sum=x1+y1;
    printf("Addition is = %d",sum);

      int x2,y2;
    printf("\n\nEnter two number = ");
    scanf("%d%d",&x2,&y2);
    int sub=x2-y2;
    printf("\n\nSubtraction is = %d",sub);

      int x3,y3;
    printf("\n\nEnter two number = ");
    scanf("%d%d",&x3,&y3);
    int mul=x3*y3;
    printf("Multiplication is = %d",mul);

      int x4,y4;
    printf("\n\nEnter two number = ");
    scanf("%d%d",&x4,&y4);
    int div=x4/y4;
    printf("Division is = %d",div);

    return 0;


}