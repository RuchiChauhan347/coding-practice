import java.util.Scanner;

public class FirstAndLastOccurrence {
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
        int [] ans = linearSearch(arr, target);
        System.out.println(ans[0]);
        System.out.println(ans[1]);   
    }
    public static int[] linearSearch(int arr[],int target)
    {
        int count = 0;
        int FirstIndex = -1;
        int LastIndex = -1;
        for(int i=0;i<arr.length;i++)
        {
            if(arr[i] == target)
            {
                if(FirstIndex == -1)
                {
                    FirstIndex = i;
                    count++;
                }
                LastIndex = i;
                count++;
            }
        }
        if(count ==0) return new int[]{-1,-1};

        if(count ==1) return new int[]{FirstIndex,-1};

        return new int[]{FirstIndex,LastIndex};
    }   
}
