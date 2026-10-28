class Solution {
public:
    string longestPalindrome(string s) {
        string t = s ;
        reverse(s.begin() , s.end()) ;
        int m = s.size() , n = t.size();
        vector<vector<int>>dp(m+1 , vector<int>(n+1,0)) ;
        int maxi = 0 ;
        int x , y ;
        for(int i = 1 ; i <= m ; i++)
        {
            for(int j = 1 ; j <= n ; j++)
            {
                if(s[i-1] == t[j-1]) dp[i][j] = 1 + dp[i-1][j-1] ;
                if(dp[i][j] > 0)
                {
                    int len = dp[i][j] ;
                    if(j - len == n-i)
                    {
                        if(len > maxi)
                        {
                            maxi = len ;
                            x = i ; 
                            y = j ;
                        }
                    }
                }
            }
        }
        string ans = "" ;
        while(x >= 0 and y >= 0 and dp[x][y] != 0)
        {
            ans += s[x-1] ;
            x--;
            y--;
        }
        return ans ;
    }
};