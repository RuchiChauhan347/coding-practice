//WAP to print reverse string
#include<stdio.h>
int main()
{
    char arr[100],len;
    printf("Enter your message :");

   gets(arr);
  // len = strlen(arr);
  int i=0;
   len =0;
  while(arr[i]!='\0')
  {
     len++;
     i++;
  }
   for(int i=len-1;i>=0;i--)
   {
    printf("%c",arr[i]);
   }


   // puts(arr);



}