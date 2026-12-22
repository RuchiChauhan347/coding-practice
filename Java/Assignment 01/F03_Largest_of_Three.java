import java.util.Scanner;

public class F03_Largest_of_Three {
    static int findMax(int a, int b, int c) {
        if (a >= b && a >= c) {
            
            return a;

        } else if (b >= a && b >= c) {
            
            return b;
        } else {
        
            return c;

        }
        
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter three number :");
        int a = sc.nextInt();
        int b = sc.nextInt();
        int c = sc.nextInt();
        System.out.println("Maxium number is" + findMax(a, b, c));

        sc.close();
    }

}
