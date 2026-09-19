class Solution {
public:
    int rec(int i , int j , string &s , string &t , vector<vector<int>>&dp)
    {
        if(i < 0 and j < 0) return 1 ;
        if(j < 0 and i >= 0) return 0 ;
        if(i < 0 and j >= 0)
        {
            for(int k = j ; k >= 0 ; k-=2) 
            {
                if(t[k] != '*') return 0;
            }
            return 1 ;
        }
        if(dp[i][j] != -1) return dp[i][j] ;
        if(s[i] == t[j] or t[j] == '.') return dp[i][j] = rec(i-1,j-1 , s , t , dp);
        if(t[j] == '*')
        {
            int not_pick = rec(i , j-2 , s , t , dp);
            int pick = 0;
            if(s[i] == t[j-1] or t[j-1] == '.') dp[i][j] = pick = rec(i-1,j,s,t,dp);
            return dp[i][j] = pick || not_pick;
        }
        return dp[i][j] = 0 ;
    }
    bool isMatch(string s, string t) {
        int m = s.size() , n = t.size();
        vector<vector<int>>dp(m , vector<int>(n,-1)) ;
        return rec(m-1,n-1,s,t,dp);
    }
};