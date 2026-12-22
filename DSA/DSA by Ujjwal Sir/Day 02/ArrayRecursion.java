
import java.util.*;
public class ArrayRecursion {
     public static void funcEntry(int s,int e,int []arr)
    {
        if(s==e) return;
        Scanner sc = new Scanner(System.in);
        arr[s] = sc.nextInt();
        funcEntry(s+1, e, arr);
    }
    public static void funPrint(int s,int e,int[]arr)
    {
        if(s==e) return;
        System.out.print(arr[s]+" ");
        funPrint(s+1, e, arr);
    }



    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("User Bhaiya ,Enter the value of size for the Array :");
        int n = sc.nextInt();
        int []arr = new int[n];
        int st = 0;
        int end = n;
        System.out.println("Now Enter "+ n + "Element into array");
        funcEntry(st,end,arr);
        // for(int i=0;i<n;i++)
        // {
        //     arr[i] = sc.nextInt();
        // }
         System.out.println("Ab Recursion se print hoga ");
        funPrint(st, end, arr);

        // for(int x : arr)
        // {
        //     System.out.print(x+" ");
        // }
        sc.close();
    }



    
}
