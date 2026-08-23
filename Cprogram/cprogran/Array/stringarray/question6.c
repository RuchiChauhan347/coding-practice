//WAP to print string 1 increment
#include<stdio.h>
#include<string.h>
int main()
{
    char arr[20];
    printf("Enter a message  = ");
    gets (arr);
    int len = strlen(arr);
    for(int i=0;i<len;i++)
    {
        if(arr[i]=='z')
        {
            arr[i]='a';
        }
        else
        {
            arr[i] = arr[i]+1;
        }
    }
    puts(arr);
}