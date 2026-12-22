import java.util.Scanner;

public class F02_Add_Two_Number {

    static int add(int a,int b)
    {
        int sum = a+b;
        return sum;

    }
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter two number :");
        int a=sc.nextInt();
        int b=sc.nextInt();


    //    add(a,b);
       System.out.println("Addition is = "+add(a,b));

       sc.close();
        
    }
    
}
