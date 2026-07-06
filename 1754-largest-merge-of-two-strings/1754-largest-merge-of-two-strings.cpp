class Solution {
public:
    string largestMerge(string a, string s) {
        int i = 0 , j = 0 ;
        string ans = "" ;
        while(i < a.size() and j < s.size())
        {
            if(a.substr(i) > s.substr(j)) ans += a[i++];
            else ans += s[j++];
        }
        while(i < a.size()) ans += a[i++];
        while(j < s.size()) ans += s[j++];
        return ans ;
    }
};