import java.util.Scanner;

public class F08_ReverseNumber {

    static int rev(int n,int rev)
    {
        if(n==0)
        {
            return rev;
        }
        rev = rev*10+n%10;
        return rev(n/10,rev);
    }
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number :");
        int n = sc.nextInt();
        // int m = n;
        // int rev = 0;
        // while(m>0)
        // {
        //     int rem = m%10;
        //     rev = rem+rev*10;
        //     m = m/10;
        // }
        System.out.println("Reverse Number is "+rev(n,0));
        if(rev(n, 0) == n)
        {
            System.out.println(n+ " is a Palindrome Number");
        }
        else
        {
            System.out.println(n +" Not a Palindrome");
        }
        sc.close();

    }
    
}
