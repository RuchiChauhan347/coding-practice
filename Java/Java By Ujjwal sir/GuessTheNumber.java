import java.util.Scanner;
public class GuessTheNumber{
    public static void main(String args[])
    {
        int n = 762;
        Scanner sc = new Scanner(System.in);
        while(true)
        {
            int guess = sc.nextInt();
            // int y = sc.nextInt();
            System.out.println(guess);
            if(n==guess)
            {
                System.out.println("We won the game");
                break;
            } 
            else if(n>guess)
            {
                System.out.println("Sir humara number toh bhut jayda hai thoda kam kijiye ");
            }
            else{
                System.out.println("Decrease your number");
            }
        }
        sc.close();
    }
    
} 