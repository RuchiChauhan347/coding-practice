//WAP to make Append file
#include<stdio.h>
int main()
{
    FILE  *ptr = fopen("temp.txt","a");
    if(ptr==NULL)
    {
        printf("Insufficient Space");

    }
    else
    {
        fprintf(ptr,"Welcome you all to file handling");
    }
    fclose(ptr);

}