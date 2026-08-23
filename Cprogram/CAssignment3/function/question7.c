// WAP to print function to find the largest of two number:
#include <stdio.h>

int larg(int x, int y)

{
    

    if (x > y)
    {
     return 1;   
    
    }
    else
    {
       return 0; 
    }
}
int main()
{
    int x, y;
    printf("Enter two number :");
    scanf("%d%d", &x, &y);

    if (larg(x, y))
    {

        printf("%d is grater than %d", x, y);
    }
    else if(y>x)
    {
        printf("%d is grater than %d", y, x);
    }
    else{
        printf("Both  number are equals");
    }
}
