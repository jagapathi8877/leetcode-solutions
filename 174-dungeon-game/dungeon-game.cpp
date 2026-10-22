class Solution {
public:
    int dp[201][201] ;
    int rec(int i , int j , vector<vector<int>>&grid)
    {
        int m = grid.size() , n = grid[0].size() ;
        if(i >= m or j >= n) return INT_MAX ;
        if(i == m-1 and j == n-1) return max(1 , 1 - grid[i][j]);
        if(dp[i][j] != -1) return dp[i][j] ;
        int right = rec(i , j + 1 , grid) , down = rec(i+1 , j , grid) ;
        int next = min(right , down ) ;
        return dp[i][j] = max(1 , next - grid[i][j]) ;
    }
    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        memset(dp , -1 , sizeof(dp)) ;
        return rec(0 , 0 , dungeon) ;
    }
};