// WAP to print reverse of each word in a string
#include <stdio.h>
#include <string.h>
int main()
{
    char arr[100];
    printf("Enter a sentence");
    gets(arr);
   // printf("\n Input in this \n");
    int length = strlen(arr);
    for (int st = 0; st < length;)
    {
        int j = st;

        while (arr[j] != ' ' && arr[j] != '\0')
        {
            j++;
        }
        // reverse kar dejiye start to j-1
        int s = st;
        int end = j - 1;
        while (s < end)
        {
            char ch = arr[s];
            arr[s] = arr[end];
            arr[end] = ch;
            s++;
            end--;
           
        }
         st = j + 1;
       // printf("%c ", arr[end]);
        
    }
    puts(arr);

    // jth  possition me
}