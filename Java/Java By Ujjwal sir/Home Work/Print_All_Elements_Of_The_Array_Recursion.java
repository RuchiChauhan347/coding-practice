import java.util.Scanner;

//Print normal

// public class Print_All_Elements_Of_The_Array_Recursion {
//     public static void main(String[] args) {
//         int arr[] = new int [5];
//         Scanner sc = new Scanner(System.in);
//         System.out.println("Enter Element in the array :");
        
//         for(int i=0;i<arr.length;i++)
//         {
            
//         arr[i]= sc.nextInt();
//         }
//         for(int i=0;i<arr.length;i++)
//         {
            
//            System.out.print(arr[i]+"  ");
//         }
        
//     }
    
// }


//Print Using Recursion

public class Print_All_Elements_Of_The_Array_Recursion {

    static void array(int arr[],int i)
    {
        if(i==arr.length)
        {
            return;
        }
        System.out.print(arr[i] + " ");
        array(arr,i+1);

    }

    public static void main(String[] args) {
        int arr[] = new int [5];
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter Element in the array :");
        
        for(int i=0;i<arr.length;i++)
        {
            
        arr[i]= sc.nextInt();
        }
        array(arr,0);

        
    }
}
