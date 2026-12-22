import java.util.Scanner;
public class PrimeSumArrayElements {
    static int sumCal =0;

    public static void funcEntry(int s, int e, int arr[]) {
        if (s == e)return;
        Scanner sc = new Scanner(System.in);
        arr[s] = sc.nextInt();
        funcEntry(s + 1, e, arr);
    }

    public static void funcPrint(int s, int e, int arr[]) {
        if (s == e)return;
        System.out.print(arr[s]+" ");
        funcPrint(s + 1, e, arr);
    }
    public static boolean checkPrime(int x){
        for(int i=2; i*i <= x; i++){
            if(x % i == 0) return false;
        }

        return true;
    }
      public static void primeSumFinder(int s, int e, int[]arr){
        if(s == e) return ;
        if(checkPrime(arr[s])){
            System.out.println("yes");
            sumCal += arr[s];
        }
        else{
            System.out.println("no");
        }

        primeSumFinder(s+1, e, arr);
       
    }
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter the size of the array :");
        int n = sc.nextInt();
        System.out.println("Enter " + n + " Element in the array");
        int[]arr = new int[n];
        int st = 0;
        int end = n;
        
        funcEntry(st, end, arr);

        funcPrint(st, end, arr);

        primeSumFinder(st, end, arr);
        System.out.println("Prime Sum "+ sumCal);
    }

}
