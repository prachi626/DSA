class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        int mx1 = 0;
        int mx2 = 0;

        for(int i = 0; i < nums.size(); i++) {

            int x = abs(nums[i]);

            if(x > mx1) {
                mx2 = mx1;
                mx1 = x;
            }
            else if(x > mx2) {
                mx2 = x;
            }
        }

        return 1LL * mx1 * mx2 * 100000;
    
        
    }
};