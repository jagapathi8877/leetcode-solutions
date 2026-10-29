class Solution {
public:
    int dp[101][101] ;
    int rec(int i , int j )
    {
        if(i == 0 and j == 0) return dp[i][j] = 1 ;
        if(dp[i][j] != -1) return dp[i][j] ;
        int left = 0 , up = 0 ;
        if(j > 0) left = rec(i , j - 1);
        if(i > 0) up = rec(i - 1 , j) ;
        return dp[i][j] = left + up ;
    }
    int uniquePaths(int m, int n) {
        memset(dp , -1 , sizeof(dp)) ;
        rec(m-1 , n-1) ;
        return dp[m-1][n-1] ;
    }
};