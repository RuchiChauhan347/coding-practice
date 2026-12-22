import java.util.Scanner;

public class ReverseOfTheArray {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter the size of the array :");
        int n= sc.nextInt();
        System.out.println("Enter" + n +" Element of the array :");
        int arr[] = new int[n];
        int st =0;
        int e = arr.length-1;
        //Enter array
        for(int i = st;i<=e;i++)
        {
            arr[i] = sc.nextInt();

        }
        //Print Array
    //   Task 1 //Method 1 reverse the Array
    // Yha only Reverse Order Me print huya hai Orignal Array Reverse nhi hua Hai
    //Space Complexity 0 hai
        // for(int i=e;i>=0;i--)
        // {
        //     System.out.print(arr[i] +" ");
        // }


        // Task 2 Method 2
        //Yha orignal Array bhi Reverse karna hai
        //With Extra Space

        // System.out.println("Reverse Order");

        // int []brr = new int [arr.length];
        // int j=0;
        // for(int i=e;i>=0;i--)
        // {
        //     brr[j] = arr[i];
        //     j++;
        // }
        // for(int x :brr)
        // {
        //     System.out.print(x+" ");
        // }

        // // Task 2 Method 2 
        // Orignal Array Reverse without Extra Space

        while(st<=e)
        {
            int t=arr[st];
            arr[st] = arr[e];
            arr[e] = t;
            st++;
            e--;
        }
       for(int x :arr)
         {
             System.out.print(x+" ");
         }







        sc.close();

        

    }
   
         
    }


    

