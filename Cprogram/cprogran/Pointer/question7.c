//WAP to print find max min element in array using pointer
#include<stdio.h>
#include<string.h>
int main()
{
    int arr[] = {6,7,9,3,2};
    printf(" Total element \n ");
    for(int i =0 ;i<5;i++)
    {
      printf("%d ",arr[i]);
    }
    int *p = arr; 
    printf("\n");
   // int len = strlen(arr);
   // int min = arr[0];
   // int max = arr[0];
  //  int i=0;
    //Without using pointer
  //  while(i<5)
   // {
      //  if(max<=arr[i])
      //  {
      //  max = arr[i];
      //  }
      //  else if(min>=arr[i])
       // {
       //     min = arr[i];
      //  }
       // i++;
   // }

  // With using pointer
  //int i = *p;
  
  int max = *p;
  int min = *p;
  int i=0;
   while(i<5)
    {
        if(max<= *(p+i))
        {
        max = *(p+i);
        }
        else if(min>= *(p+i))
        {
            min = *(p+i);
        }
        i++;
        
    }

     printf("Maxium  =  %d \n",max);
     printf("Minium = %d \n",min);
}