class Solution {
public:
    int maxActiveSectionsAfterTrade(string s) {
        int ones = count(s.begin() , s.end() , '1') ;
        s = "1" + s + "1";
        int i = 1 ;
        int n = s.size() ;
        int ans = ones ;
        while(i < s.size() and s[i] == '1') i++;
        int left_zer = 0 ;
        while(i < n-1 and s[i] == '0') 
        {
            left_zer++;
            i++;
        }
        while(i < n-1 )
        {
           int line_one = 0 ;
           while(i < n-1 and s[i] == '1')
           {
                line_one++;
                i++;
           }
           int line_zer = 0 ;
           while(i < n-1 and s[i] == '0')
           {
                line_zer++;
                i++;
           }
           if(left_zer and line_zer) ans = max(ans , ones + left_zer + line_zer) ;
           left_zer = line_zer;
        }
        return ans ;
    }
};