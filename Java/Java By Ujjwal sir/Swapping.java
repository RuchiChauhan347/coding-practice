import java.util.Scanner;
public class Swapping
{
    public static void main(String args[])
    {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter 2 number");
        int a = sc.nextInt();
        int b = sc.nextInt();
        System.out.println("Before Swapping");
        System.out.println("a = " +a);
        System.out.println("b = " +b);

        System.out.println("After Swapping");
        // Method 1 using 3rd variable
        //    int temp = b;
        //     b=a;
        //     a=temp;

        //Method 2 without 3rd variable

        // a=a+b;
        // b=a-b;
        // a=a-b;

        //Method 3 using divisible
         a = a*b;
         b = a/b;
         a= a/b;
        


        System.out.println("a= " +a);
        System.out.println("b= " +b);

        sc.close();


    }
}