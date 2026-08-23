//WAP to print read a file
#include<stdio.h>
int main()
{
    FILE *ptr = fopen("temp.txt","r");
    if(ptr==NULL)
    {
        printf("Insufficient Space");
    }
    else
    {
        char arr[100];
        fgets(arr,100,ptr);
        printf("%s",arr);
    }
    fclose(ptr);
}