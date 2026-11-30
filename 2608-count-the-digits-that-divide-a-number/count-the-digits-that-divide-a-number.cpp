class Solution {
public:
    int countDigits(int num) {
        vector<int>arr;
        int n=num;
        int c=0;
        if(n%10==n)
        {
            return 1;
        }
        while(n>0)
        {
            arr.push_back(n%10);
            n=n/10;
        }
        for(int i=0;i<arr.size();i++)
        {
            if(num%arr[i]==0)
            {
                c++;
            }
        }
        return c;
        
    }
};