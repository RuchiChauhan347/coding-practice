//WAP to print fibonacci Series print nth term;
import java.util.Scanner;

public class Fibonacci_Series {
    static int fibo(int n)
    {
        if(n==0) return 0;
        if(n==1) return 1;
        return fibo(n-1)+fibo(n-2);
    }
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number :");
        int n = sc.nextInt();

        System.out.println("Fibbonacci Series is "+fibo(n));
        sc.close();

        
    }
    
}
