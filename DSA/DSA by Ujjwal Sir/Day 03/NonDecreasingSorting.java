import java.util.Arrays;
//Bubble Sort or Non Decreasing or Ascending
public class NonDecreasingSorting {
    public static void main(String[] args) {
        int []arr = {3,4,52,3,5,6,7,75,4,6,8,9};
    //    Arrays.sort(arr);
    // Arrays.sort(arr);

    sorting(arr);
    for(int x : arr)
    {
        System.out.print(x+" ");
    }
}
    public static void sorting(int []arr)
    {
        for(int i=0;i<arr.length;i++)
        {
            int f=0;
            for(int j=0;j<arr.length-i-1;j++)
            {
                if(arr[j] >arr[j+1])
                {
                    int t = arr[j];
                    arr[j] = arr[j+1];
                    arr[j+1] = t;
                    f=1;

                }
            }
            if(f==0) break;
        }
    }



    }
    

