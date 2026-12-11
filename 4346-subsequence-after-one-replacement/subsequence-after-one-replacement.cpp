class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size() , m = t.size() ;
        vector<int>r(m + 1 , 0) ;
        int i = m - 1 , j = n - 1 , cnt = 0 ;
        while(i >= 0)
        {
            if(j >= 0 and s[j] == t[i])
            {
                cnt++ ;
                j-- ;
            }
            r[i] = cnt ;
            i-- ;
        }
        int l = 0 ;
        i = 0 ;
        while(i < m)
        {
            if(l + 1 + r[i + 1] >= n) return 1 ;
            if(l < n and s[l] == t[i]) l++ ;
            i++ ;
        }
        return 0 ;
    }
};