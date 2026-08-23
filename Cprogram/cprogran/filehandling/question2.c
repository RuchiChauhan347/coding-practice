//WAP to write a file
#include<stdio.h>
int main()
{
    FILE *ptr = fopen("temp.txt","w");
    if(ptr == NULL)
    {
        printf("Insufficient space");
    }
    else
    {
        fprintf(ptr,"Good Morning");
    }
    fclose(ptr);
}