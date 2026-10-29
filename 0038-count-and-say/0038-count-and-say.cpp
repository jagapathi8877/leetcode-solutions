class Solution {
public:
    string rec(string &s)
    {
        string ans = "" ;
        int cnt = 1 ;
        for(int i = 1 ; i < s.size() ; i++) 
        {
            if(s[i] == s[i-1]) cnt++;
            else
            {
                ans += to_string(cnt) + s[i-1] ;
                cnt = 1 ;
            }
        }
        ans += to_string(cnt) + s.back() ;
        return ans ;
    }
    string countAndSay(int n) {
        string ans = "1" ;
        for(int i = 1 ; i < n ; i++)
        {
            ans = rec(ans);
        }
        return ans ;
    }
};