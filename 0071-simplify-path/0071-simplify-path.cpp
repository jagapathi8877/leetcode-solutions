class Solution {
public:
    string simplifyPath(string s) {
        vector<string>st ;
        string curr = "" ;
        for(int i = 0 ; i <= s.size() ; i++)
        {
            if(i == s.size() || s[i] == '/')
            {
                if(curr == "..")
                {
                    if(!st.empty()) st.pop_back() ;
                }
                else if(curr != "" and curr != ".") st.push_back(curr) ;
                curr = "" ;
            }
            else curr += s[i] ;
        }
        if(st.empty()) return "/" ;
        string ans = "" ;
        for(auto i : st) ans += "/" + i ;
        return ans ;
    }
};