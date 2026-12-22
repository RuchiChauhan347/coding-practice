import java.util.Scanner;
public class ProductOfDigitsExceptPlace
{
    public static void main(String args[])
    {
        Scanner sc = new Scanner(System.in);

        System.out.printf("Enter a number");
       int n= sc.nextInt();
        int m = n;

     int  product = 1;
     int ZeroCount = 0;
        while(n > 0)
        {
            int last = n%10;

            if(last == 0) 
            {    
                ZeroCount++;
            }

            if(last!=0)
            {
                product = product*last;
            }
            n= n/10;
        }  

        n=m;
        while(n>0)
        {
            int last = n%10;
            if(last==0 && ZeroCount == 1)
            {
                System.out.println("Product is "+product);
            }
            else if(ZeroCount>=1)
            {
                System.out.println(0);
            }
            else{
                System.out.println("Product of digit Except place" +product/last);
            }
            n = n/10;
        }
        sc.close();
        
    }
}