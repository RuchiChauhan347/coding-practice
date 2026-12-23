public class BinarySearch{
    public static void main(String[] args) {
        int []arr = {123,102,102,110,102,96,76,102,48};
        int target = 102;

        
        // int ans = binarysearch(arr,target);
        int first_occurrence = binarysearchFirstOccurrence(arr,target);
        System.out.println(first_occurrence);

        int last_occurrence = binarysearchLastOccurrence(arr, target);
        System.out.println(last_occurrence);

    }
    // public static int binarysearch(int []arr,int target)
    // {
    //     int ans = -1;

    //     int st = 0;
    //     int end = arr.length-1;
        
    //     while(st<=end)
    //     {
    //         int mid = st+(end-st)/2;
    //         if(arr[mid] == target)
    //         {
    //             ans =mid;  //First occurrence
    //             break;

    //         }
    //         else if(arr[mid] >target)
    //         {
    //             st = mid+1;

    //         }
    //         else
    //         {
    //             end = mid-1;
    //         }
    //     }
    //     return ans;
    // }



    public static int binarysearchFirstOccurrence(int []arr,int target)
    {
        int ans = -1;

        int st = 0;
        int end = arr.length-1;
        
        while(st<=end)
        {
            int mid = st+(end-st)/2;
            if(arr[mid] == target)
            {
                ans =mid; 
                 end = mid-1;
                
                 //First occurrence
                

            }
            else if(arr[mid] >target)
            {
                st = mid+1;

            }
            else
            {
                end = mid-1;
            }
        }
        return ans;
    }



    public static int binarysearchLastOccurrence(int []arr,int target)
    {
        int ans = -1;

        int st = 0;
        int end = arr.length-1;
        
        while(st<=end)
        {
            int mid = st+(end-st)/2;
            if(arr[mid] == target)
            {
                ans =mid; 
                 st = mid+1;
            }
            else if(arr[mid] <target)
            {
                st = mid+1;

            }
            else
            {
                end = mid-1;
            }
        }
        return ans;
    }



    
}