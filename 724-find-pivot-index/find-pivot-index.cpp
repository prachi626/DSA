class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        int ans;
        
        for(int i=0;i<n;i++)
        {
            int s1=0,s2=0;
            int t=i-1;
            while(t>=0)
            {
                s1=s1+nums[t];
                t--;
            }
            int p=i+1;
            while(p<n)
            {
                s2=s2+nums[p];
                p++;
            }
            if(s1==s2){
                ans=i;
                break;
            }
            else ans=-1;


            
        }
        
        return ans;
       

        
    }
};