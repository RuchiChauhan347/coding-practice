public class Mergesort{
    public static void main(String[] args) {
        int []arr = {4,5,7,7,88,4,33,4,67,8,99,900};
        mergesort(arr, 0,arr.length-1);

        for(int x :arr)
        {
            System.out.print(x +" ");
        }

    }
    public static void mergesort(int []arr,int st,int end)
    {
        if(st>=end) return;
        // int mid = end - (end-st)/2;
         int mid = st + (end-st)/2;
        //chintu ji
        mergesort(arr, st, mid);
        //mintu ji 
        mergesort(arr, mid +1, end);
        mergeTwoSortedArray(arr, st, mid, end);
    }
    public  static void mergeTwoSortedArray(int []arr,int st,int mid,int end){
        int n1 = mid-st+1;
        int n2 = end - mid;
        int left[] = new int [n1];
        int right[] = new int[n2];
        for(int i=0;i<n1;i++)
        {
            left[i] = arr[st + i];
        }
        for(int j=0;j<n2;j++)
        {
            right[j] = arr[mid+1+j];
        }
        int i=0;
        int j=0;
        int k=st;
        while(i<n1 && j<n2)
        {
            if(left[i]<=right[j])
            {
                arr[k] = left[i];
                i++;
            }
            else
            {
                arr[k] = right[j];
                j++;
            }
            k++;
        }
        while(i<n1)
        {
            arr[k] = left[i];
            k++;
            i++;
        }
        while (j<n2) {
            arr[k] = right[j];
            k++;
            j++;     
        }
    }
}