import java.util.Scanner;

public class F06_Prime_Number_Check {
// int count = 0;
    static boolean isPrime(int n)
    {
        for(int i=2;i<n;i++)
        {
           if(n%i==0)
           {
            return false;
           }
        }
        return true;
        
    }
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number :");
        int n= sc.nextInt();
        if(isPrime(n))
        {
            System.out.print("Number is prime ");
        }
        else
        {
            System.out.print("Not Prime");
        }
        sc.close();

        
    }
    
}
