import java.util.ArrayList;
import java.util.Scanner;

public class AllOccurrence {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a size ");
        int n = sc.nextInt();
        System.out.println("Enter " + n + " Elment in thearray :");
        int arr[] =  new int[n];
        for(int i=0;i<n;i++)
        {
            arr[i] = sc.nextInt();
        }
       System.out.println("Enter a target :");
       int target = sc.nextInt();


       ArrayList<Integer> list = linearsearch(arr, target);
       System.out.println(list);
    }

    public static ArrayList<Integer> linearsearch(int arr[],int target)
    {
        ArrayList<Integer> ans = new ArrayList<>();
        for(int i=0;i<arr.length;i++)
        {
            if(arr[i] == target)
            {
                ans.add(i);
            }

        }
        return ans;
    }



}
