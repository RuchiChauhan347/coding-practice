import java.util.ArrayList;

public class LinearSearch{
    public static void main(String[] args) {
        int []arr = {4,4,5,6,89,7,-1,4,3,2,7,8,89,0,89};
        int target = 89;
        // int ans = linearsearch(arr,target);
        // System.out.println(ans);
        
        // ArrayList<Integer> list = linearsearch1(arr, target);
        // System.out.print(list);
        // System.out.println();
        // System.out.println(list.size());

        int[] ans = linearsearch2(arr, target);
        System.out.println(ans[0]);
        System.out.println(ans[1]);
    }

    public static int linearsearch(int []arr ,int target)
    {
        int ans = -1;
        
        for(int i=0;i<arr.length;i++)
        {
            if(arr[i] == target)
            {
                ans = i;
                break; //Last index chaiye toh break nhi lagana hai
            }
        }
        return ans;
    }

    public static ArrayList<Integer> linearsearch1(int []arr, int target)
    {
        ArrayList<Integer> list  = new ArrayList<>();
        
        // int count = 0 ;
         
        

      for(int i=0;i<arr.length;i++)
      {
        if(arr[i] == target)
        {
            list.add(i);
            // count++;
        }
      }
      return list;

    }

    public static int [] linearsearch2(int []arr,int target)
    {
        int FirstIndex = -1;
        int LastIndex = -1;
        int count =0;

        for(int i=0;i<arr.length;i++)
        {
            if(arr[i] == target)
            {
                if(FirstIndex == -1)
                {
                    FirstIndex = i;
                }
                LastIndex = i;
                count++;
            }

        }
        if(count==0)
        {
                    return  new int []{-1,-1};

        }

        if(count ==1)
        {
             return new int [] {FirstIndex,-1};

        }

        return  new int []{FirstIndex,LastIndex};
    }

}