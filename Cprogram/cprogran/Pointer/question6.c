// WAP to print vowel consonent count program
#include <stdio.h>
#include <string.h>
int main()
{
    char arr[] = "Mera Bacha hai tu"; // string literals
    int len = strlen(arr);
    char *p = arr;
    int vowel_count = 0;
    int space_count = 0;

    // for(int i=0;i<len;i++)
    //  {
    //  char ch = *(p+i);
     // if(ch=='a'|| ch=='e'|| ch=='i'|| ch=='o'|| ch =='u'|| ch =='A'|| ch =='E'|| ch =='I'|| ch =='O'|| ch =='U')
    //   {
       //  vowel_count++;

     // }
     // else if(ch ==' ')
    // {
    //  space_count++;
   //  }
   //   }

    while (*p != '\0')
    {
        char ch = *p;

        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            vowel_count++;
        }
        else if (ch == ' ')
        {
            space_count++;

        }
        p++;
    }

    printf("\n Vowel_count is %d ", vowel_count);
    printf("\n Consonent count is %d ", len - vowel_count - space_count);
}