class Solution {
public:
    string triangleType(vector<int>& nums) {
        
        int a = nums[0];
        int b = nums[1];
        int c = nums[2];

        // Check if a valid triangle can be formed
        if (a + b <= c || b + c <= a || a + c <= b) {
            return "none";
        }

        // All sides equal
        if (a == b && b == c) {
            return "equilateral";
        }

        // Any two sides equal
        if (a == b || b == c || a == c) {
            return "isosceles";
        }

        // All sides different
        return "scalene";
    
        
    }
};