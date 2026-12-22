import java.util.Scanner;
public class DivisibilityChecker{
    public static void main(String args[]){
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a number ");
        int n = sc.nextInt();
        if(n%10==0 || n%10==5)
        {
            System.out.println("Yes it is divisible by 5");
        }
        else
        {
            System.out.println("Yes it is not divisible by 5");
        }
    }


}