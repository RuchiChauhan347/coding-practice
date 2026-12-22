import java.util.Scanner;

public class F10_MiniCalculator {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter two number :");
        int n = sc.nextInt();
        int m = sc.nextInt();
        System.out.println("Enter a operator +,-,*,/ :");
        char op = sc.next().charAt(0);

        switch (op) {
            case '+':
                System.out.println("Addition is "+(n+m));
                break;

                case '-':
                System.out.println("Subtraction is "+(n-m));
                break;
        
                case '*':
                System.out.println("Multiply is "+(n*m));
                break;
        
                case '/':
                System.out.println("Division is "+(n/m));
                break;
        
        
            default:
                System.out.println("Invalid");
                break;
        }














        sc.close();
    }
    
}
