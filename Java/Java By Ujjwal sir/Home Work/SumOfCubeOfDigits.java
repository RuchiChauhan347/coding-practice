import java.util.Scanner;
public class SumOfCubeOfDigits
{
    public static void main(String args[])
    {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a number");
        int n = sc.nextInt();
        int sum =0;
        while(n>0)
        {
            int last = n%10;
            sum = sum +last*last*last;
           n= n/10;
        }
        System.out.println("Sum of cube of digits " + sum);
    }
}