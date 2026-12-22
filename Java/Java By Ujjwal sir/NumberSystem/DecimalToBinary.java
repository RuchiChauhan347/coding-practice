import java.util.Scanner;

public class DecimalToBinary {
    public static void main(String[] args) {
        // int decimal = 379;
        //  int binary = 0;
        // int power =1;
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a decimal number and its base :");
        int decimal = sc.nextInt();
        int base = sc.nextInt();

        int binary = 0;
        int power =1;
         while(decimal>0)
        {
            int rem = decimal%base;
            binary = binary+rem*power;
            decimal = decimal/base;
            power = power*10;
        }
        System.out.println("Binary Number is "+binary);
    }
    
}
