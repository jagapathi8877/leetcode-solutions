class Solution {
public:
    int dp[1001][1001] ;
    int ispalindrome(string &s , int i , int j)
    {
        if(i >= j) return 1 ;
        if(dp[i][j] != -1) return dp[i][j] ;
        if(s[i] != s[j]) return 0 ;
        return dp[i][j] = ispalindrome(s , i + 1 , j - 1) ;
    }
    int countSubstrings(string s) {
        memset(dp , -1 , sizeof(dp)) ;
        int cnt = 0 ;
        for(int i = 0 ; i < s.size() ; i++)
        {
            for(int j = i ; j < s.size() ; j++)
            {
                if(ispalindrome(s , i , j)) cnt++;
            }
        }
        return cnt ;
    }
};