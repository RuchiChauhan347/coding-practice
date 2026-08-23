// REVERSE string using pointer
#include <stdio.h>
#include <string.h>
int main()
{
    char arr[] = "Hello world";
    int len = strlen(arr);
    printf("String before reverse  = ");
    for (int i = 0; i < len; i++)
    {
        printf("%c", arr[i]);
    }
    printf("\n");
    // string after reverse
    for(int st =0;st<len;)
    {
        int j=st;

        while(arr[j]!=' ' && arr[j] !='\0')
        {
            j++;
        }

        int s=st;
        int end = j-1;

        while(s<end)
        {
            char ch = arr[s];
            arr[s] = arr[end];
            arr[end] = ch;

            
            s++;
            end--;
        }
        st = j+1;
 
    }
puts(arr);
}