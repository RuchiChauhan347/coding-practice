
//WAP to find area
#include<stdio.h>
int main()
{
    //area of square
    int s1,s2;
    printf("Enter the side of square :");
    scanf("%d%d",&s1,&s2);
    int a1 = s1*s2;
    printf("\nArea of square is =%d",a1);

    //area of rectangle

     int l,w;
     printf("\n\nEnter length and width of rectangle :");
     scanf("%d%d",&l,&w);
     int a2 = l*w;
     printf("\nArea of rectangle is =%d ",a2);


    //area of triangle

      int h,b;
     printf("\n\nEnter length and width of rectangle :");
     scanf("%d%d",&h,&b);
    int a3 = (h*b)/2;
     printf("\nArea of triangle is =%d ",a3);


    


    //area of trapezium

      int d1,d2,h1;
     printf("\n\nEnter dioagnal and height of trapezium :");
     scanf("%d%d%d",&d1,&d2,&h1);
     int a4 = ((d1+d2)*h1)/2;
    printf("\nArea of trapezium is =%d",a4);


    return 0;


    




}