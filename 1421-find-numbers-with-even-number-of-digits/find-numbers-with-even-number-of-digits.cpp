class Solution {
public:
    int findNumbers(vector<int>& nums) {
        vector<int>arr;
        int k=0;
        
        for(int i=0;i<nums.size();i++)
        {
            int c=0;
            while(nums[i]>0)
            { 
                 //nums[i]%10;
                 c++;
                 nums[i]=nums[i]/10;

            }
            arr.push_back(c);
           
        }
        for(int j=0;j<arr.size();j++)
        {
            if(arr[j]%2==0)
             {
                k++;
             }


        }
        return k;
        
    }
};