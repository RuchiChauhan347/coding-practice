import java.util.Scanner;
public class NumberSystem{
    public static void main(String args[])
    {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number");
          int n = sc.nextInt();

          //Find the product of digit given number 

          if(n==0)
          {
            System.out.print("Zero");
            return;
          }
          int product = 1;
          while(n>0)
          {
            int last = n%10;

if(last == 0)
{
    System.out.println("product is zero");
    return;

}


            n= n/10;

            product = product*last;
            // if(last == 0 )break;

          }
          System.out.print("Product of digit this number " +product);
          sc.close();
    }
}


          //Find the sum of digit a number
//         int sum = 0;
//         while(n>0)
//         {
//             int last = n%10;
//             n = n/10;

//             sum = sum + last;
//         }
//         System.out .print("Sum of Digit this number "+sum);
//         sc.close();
//     }
// }