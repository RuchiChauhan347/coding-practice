import java.util.Scanner;

public class F07_Sum_Of_Digit {
//Using Recursion
    static int sumOf(int n)
    {
        
        if(n==0){
            return 0;
        }
        return  n%10+sumOf(n/10);
    }
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number :");
        int n = sc.nextInt();

        System.out.print("Sum of Digit "+sumOf(n));
        // int sum = 0;

        // while(n>0)
        // {
        //     int rem = n%10;
        //     sum = sum+rem;
        //     n=n/10;
        // }
        // System.out.print("Sum of Digit "+sum);
        sc.close();
    }
    
}
