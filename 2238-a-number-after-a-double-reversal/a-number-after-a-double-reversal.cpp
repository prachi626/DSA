class Solution {
public:
    bool isSameAfterReversals(int num) {
        string s=to_string(num);
        if(s.size()==1){return true;}
        int i=s.size()-1;
       if(s[i]=='0')
       {return false;}
       else
       {return true;}
        
    }
};