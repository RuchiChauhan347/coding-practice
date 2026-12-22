import java.util.Scanner;

public class Combination {

    static int fact(int n)
    {
        if(n==1 || n==0)
        {
            return 1;
        }
        return n*fact(n-1);

    }
    static int nCr(int n,int r)
    {
        int  x= fact(n);
        int y = fact(r);
        int z = fact(n-r);
      return  x/(y*z);
      


    }
    
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a value 1 and 2 :");
        int n = sc.nextInt();
        int r = sc.nextInt();
        int result = nCr( n, r);

        System.out.println("Combination is "+ result);


        sc.close();
        
    }
    
}
