import java.util.Scanner;

public class BinaryToDecimal {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter a  binary number and its base");
        int binary = sc.nextInt();
        int base = sc.nextInt();

        // int binary = 110011;
        int power = 1;
        int decimal = 0;
        while(binary>0)
        {
            int rem = binary%10;
            decimal = decimal+ rem*power;
            binary = binary/base;
            power = power*base;

        }
        System.out.println("Decimal Number is "+decimal);
    }
    
}
