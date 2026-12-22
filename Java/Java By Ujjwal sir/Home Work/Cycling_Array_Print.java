import java.util.Scanner;

public class Cycling_Array_Print {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter an Element in the array");
        int arr[]= new int[6];
        for(int i=0;i<arr.length;i++)
        {
            arr[i] = sc.nextInt();
        }
        int mid = arr.length/2;
        for(int i=mid;i<arr.length;i++)
        {
            System.out.print(arr[i] + " ");
        }
        for(int i=0;i<mid;i++)
        {
            System.out.print(arr[i] + " ");
        }




        sc.close();

    }
    
}
