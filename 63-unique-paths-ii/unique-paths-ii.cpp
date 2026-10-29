class Solution {
public:
    int dp[101][101] ;
    int rec(int i , int j , vector<vector<int>>&grid)
    {
        if(grid[i][j] == 1) return 0 ;
        if(i == 0 and j == 0) return dp[i][j] = 1 ;
        if(dp[i][j] != -1) return dp[i][j] ;
        int left = 0 , up = 0 ;
        if(i > 0) if(grid[i-1][j] != 1) up = rec(i-1 , j , grid) ;
        if(j > 0) if(grid[i][j-1] != 1) left = rec(i , j-1 , grid) ;
        return dp[i][j] = left + up ;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        int m = grid.size() , n = grid[0].size() ;
        memset(dp , -1 , sizeof(dp));
        rec(m-1 , n-1 , grid) ;
        if(dp[m-1][n-1] != -1) return dp[m-1][n-1] ;
        return 0 ;
    }
};