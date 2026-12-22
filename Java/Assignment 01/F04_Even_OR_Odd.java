import java.util.Scanner;

public class F04_Even_OR_Odd {
    static boolean isEven(int a)
    {
        if(a%2==0)
        {
            return true;
        }
        else
        {
           return false;
        
        }
    }
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a number :");
        int a = sc.nextInt();
        if(isEven(a))
        System.out.println(" Number is Even");
    else{
        System.out.println("Number is odd");
    }
        sc.close();
        
    }
    
}
