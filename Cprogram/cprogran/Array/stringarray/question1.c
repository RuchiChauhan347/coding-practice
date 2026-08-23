//WAP to print string array
#include<stdio.h>
#include<string.h>
int main()
{
    char arr[100];
   // char ch[]= "You are my friend ";
   printf("Enter your name:");
   //Method 1 : String input lene ka type 1
  // scanf("%s\n",&arr);
  gets(arr);
    int i=0;
    int len=0;
    while(arr[i]!='\0')
   {
        printf("%c",arr[i]);
        len++;
        i++;


    }
    printf("Length of the message is %d \n\n",len++);

 // gets(arr);
  // printf("Length of the message is %d \n\n",strlen(ch));

   puts(arr);
    return 0;
}