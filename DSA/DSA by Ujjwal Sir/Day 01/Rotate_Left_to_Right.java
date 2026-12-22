public class Rotate_Left_to_Right{
    public static void reverse(int st,int end,int[]arr)
    {
        while(st<=end)
        {
            int t = arr[st];
            arr[st] = arr[end];
            arr[end] = t;
            st++;
            end--;
        }
    }
    public static void main(String[] args) {
        int[] arr = {1,2,3,4,5,6,7,8,};
        int rotate = 4;
        // int i=1;
        // while(i<=rotate)
        // {
        //     int t = arr[arr.length-1];

        //     for(int j=arr.length-1;j>=1;j--)
        //     {
        //         arr[j] = arr[j-1];
        //     }
        //     arr[0] = t;
        //     i++;
        // }
        //Full Reverse
        // K meaning Rotate
        reverse(0, arr.length-1, arr);


        // 0 to k-1th
        reverse(0, rotate-1, arr);


        //k to n-1th()
        reverse(rotate, arr.length-1, arr);

         for(int x : arr)
         {
             System.out.print(x +" ");
         }
}

}