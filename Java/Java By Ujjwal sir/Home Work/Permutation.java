import java.util.Scanner;

public class Permutation {
    static int fact(int n)
    {
        if(n==0 || n==1)
        {
            return 1;
        }
        return n*fact(n-1);
    }
    static int nPr(int n,int r)
    {
        int x=fact(n);
        int y =fact(n-r);
        return x/y;
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a value n and r");
        int n = sc.nextInt();
        int r = sc.nextInt();

        int result = nPr(n,r);
        System.out.print("Permutation is :"+ result);



        sc.close();

        
    }
    
}
