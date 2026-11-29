class Solution {
public:
    bool canJump(vector<int>& nums) {
        int i,s,ma;
        int m=0;
        int n=nums.size();
        if(n==1)
        return true;
        for(i=0;i<(n-1);i++)
        {
            if(i>m){
                return false;
            }

            s=nums[i]+i;
             m = max(m,s);
            if(m>=n-1)
            {
                return true;
            }
        }
        return false;
    }
};