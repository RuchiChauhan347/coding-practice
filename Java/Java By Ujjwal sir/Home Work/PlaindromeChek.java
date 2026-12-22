import java.util.Scanner;
public class PlaindromeChek{
public static void main(String args[])
{
    Scanner sc = new Scanner(System.in);
    System.out.println("Enter a number");
    int n = sc.nextInt();
    int m = n;
    int rev = 0;
    while(m>0)
    {
        int last = m%10;
        rev = rev*10 +last;
        m= m/10;
    }
    if(n==rev)
    {
        System.out.println(n + "  is a palindrome");
    }
    else
    {
        System.out.println(n + "  is not a palindrome");
    }
    sc.close();

}
}