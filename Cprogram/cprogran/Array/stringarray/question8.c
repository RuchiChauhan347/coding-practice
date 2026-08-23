//WAP to print string decrement any number
#include<stdio.h>
#include<string.h>
int main()
{
    char arr[20];
    char ch;
    printf("Enter the string = ");
    gets(arr);
    int length = strlen(arr);
    for(int i=0;i<length;i++)
    {
       ch = arr[i];

       //small letters
       if(ch>=97 && ch<=122)
       {
        arr[i] = ((ch-'a'-1+26)%26)+'a';
       }
      // capital letters
       else
       {
       arr[i] = ((ch-'A'-1+26)%26)+'A';
       }
       
    }
       puts(arr);
}