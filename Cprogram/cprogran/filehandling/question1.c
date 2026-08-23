//WAP to print file handling
#include<stdio.h>
int main()
{
    FILE *ptr = fopen("Firstfile.txt","w");
    if(ptr==NULL)
    {
        printf("Space unsufficient");
    }
    else
    {
        printf("File is created");
    }
    fclose(ptr);
}