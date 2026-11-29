class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        
        int l=0,r=0,c=0;
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        while((l<g.size())&&(r<s.size())){
        
            if(g[l]<=s[r])
            {
                c++;
                r++;
                l++;
            }
            else{
                r++;
            }
        }
        return c;
    }
};