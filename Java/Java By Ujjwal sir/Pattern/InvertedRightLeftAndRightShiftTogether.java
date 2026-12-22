import java.util.Scanner;
public class InvertedRightLeftAndRightShiftTogether
{
    public static void main(String args[])
    {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number :");
        int n= sc.nextInt();

        //First triangle
        
          for(int i=1;i<=n;i++)
        {
            for(int k=1;k<=n-(i-1);k++)
            {
                System.out.print("* ");   
            }
            for(int j=1;j<=i-1;j++)
            {
                System.out.print("  ");
            }
            
            // System.out.println();  
        }

        // Second Triangle

         for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=i-1;j++)
            {
                System.out.print("  ");
            }
            for(int k=1;k<=n-(i-1);k++)
            {
                System.out.print("* ");
                
            }
            System.out.println();
        }





    }
}