import java.util.Scanner;
public class productOfOddDigit
{
    public static void main(String args[])
    {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a number");
        int n = sc.nextInt();
        boolean found = false;
        int product = 1;
        while(n>0)
        {
            int last = n%10;
            if(last%2!=0){
            product*=last;
            found = true;
            }
            n/=10;
        }
        // System.out.println("Product of odd digit " + product);

        if(found)
        {
         System.out.println("Product of odd digit " + product);
        }
        else{
             System.out.println("No odd digit found");

        }
        sc.close();
    }
}


// import java.util.Scanner;

// public class productOfOddDigit {
//     public static void main(String[] args) {
//         Scanner sc = new Scanner(System.in);

//         System.out.print("Enter a number: ");
//         int n = sc.nextInt();

//         int product = 1;
//         boolean found = false;

//         while (n > 0) {
//             int digit = n % 10;

//             if (digit % 2 != 0) {
//                 product = product * digit;
//                 found = true;
//             }

//             n = n / 10;
//         }

//         if (found) {
//             System.out.println("Product of odd digits = " + product);
//         } else {
//             System.out.println("No odd digits found");
//         }
//     }
// }
