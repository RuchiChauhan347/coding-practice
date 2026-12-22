import java.util.Scanner;

public class PascleTriangle {
    static int fact(int n)
    {
        if(n==0 || n==1)
        {
            return 1;
        }
        return n*fact(n-1);
    }

    static int nCr(int n,int r){
        int x = fact(n);
        int y =fact(r);
        int z= fact(n-r);
        return x/(y*z);

    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a number :");
        int n = sc.nextInt();
      for(int i=0;i<n;i++)
      {

        for(int j=1;j<n-i-1;j++)
        {
            System.out.print(" ");
        }
        for(int j=0;j<=i;j++){
            System.out.print(nCr(i, j)+" ");
        }
        System.out.println();
            
      }






        sc.close();
    }
    
}
