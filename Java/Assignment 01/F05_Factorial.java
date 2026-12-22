import java.util.Scanner;

public class F05_Factorial {
    static int fact(int a)
    {
        
        if(a==1 || a==0)
        {
            return 1;
        }
        return a*fact(a-1);
    }
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number :");
        int a = sc.nextInt();
        int result = fact(a);

        System.out.println("Factorial is "+result);



        sc.close();

    }
    
}
