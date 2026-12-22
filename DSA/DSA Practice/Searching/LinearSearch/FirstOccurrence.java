import java.util.Scanner;

public class FirstOccurrence{
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a size :");
        int n = sc.nextInt();
        System.out.println("Enter " + n + "Element in the array :");
        int arr[] = new int[n];
        for(int i =0;i<n;i++)
            {
                arr[i] = sc.nextInt();

            }
        System.out.println("Enter a target :");
        int target = sc.nextInt();

        int ans = linearSearch(arr, target);
        System.out.println(ans);
    }
    public static int linearSearch(int arr[],int target)
    {
        int ans =-1;
        for(int i=0;i<arr.length;i++)
        {
            if(arr[i]==target)
            {
                ans =  i;
                break;
            }
        }
        return ans;
    }
}