import java.util.Scanner;

public class ANumberConvertToBNumber {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a Number and its Base ");
        int NumberA = sc.nextInt();
        int Base = sc.nextInt();
        System.out.println("Enter a base which type convert");
        int Base2= sc.nextInt();
        int NewNumber=0;


         int power = 1;
       int  decimal =0;
        while(NumberA>0)
        {
            int rem = NumberA%10;
            decimal = decimal+ rem*power;
            power = power*Base;
            NumberA = NumberA/10;
            

        }


        // int binary = 0;
        int power_ =1;
         while(decimal>0)
        {
            int rem = decimal% Base2;
            NewNumber = NewNumber+rem*power_;
            power_ = power_*10;
            decimal = decimal/Base2;
        }
        System.out.println("New Number is "+ NewNumber);
 
       


    }
}
