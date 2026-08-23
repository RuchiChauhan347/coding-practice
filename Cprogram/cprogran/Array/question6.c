#include <stdio.h>
int main()
{
    int zero = 0;
    int one = 0;
    int two = 0;
    int arr[10];

   printf("Enter 10 number ");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d",&arr[i]);

        if (arr[i] == 0)
        {
            zero++;
        }
        else if (arr[i] == 1)
        {
            one++;
        }

        else
        {
            two++;
        }
    }

      printf("count of zero is %d \n",zero);

        printf("count of one  is %d \n",one);

        printf("count of two is %d \n",two);
}