//WAP to print string array
#include<stdio.h>
int main()
{
  //  char arr[]={'R','u','c','h','i'};//This is the concept of array literals
char arr[6]; //Array decleration karna hai
printf("Enter your name");
for(int i=0;i<6;i++)
{
    scanf("%c",&arr[i]);
}
//For printing
for(int i=0;i<6;i++)
{
    printf("%c",arr[i]);
}

   // for(char i='A';i<='Z';i++)
  //  {
       // printf("  %c",i);
  //  }
}