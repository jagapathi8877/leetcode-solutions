class Solution {
public:
    int dx[3] = {-1 , 0 , 1} ;
    int dy[3] = {1 , 1 , 1} ;
    int dp[1001][1001] ;
    int rec(int i , int j , vector<vector<int>>&grid)
    {
        int m = grid.size() , n = grid[0].size() ;
        if(j == n-1) return 0 ;
        if(dp[i][j] != -1) return dp[i][j] ;
        int ans = 0 ;
        for(int x = 0 ; x < 3 ; x++)
        {
            int new_i = i + dx[x] , new_j = j + dy[x] ;
            if(new_i >= 0 and new_i < m and new_j < n and grid[new_i][new_j] > grid[i][j]) ans = max(ans , 1 + rec(new_i , new_j , grid)) ; 
        }
        return dp[i][j] = ans ;
    }
    int maxMoves(vector<vector<int>>& grid) {
        memset(dp , -1 , sizeof(dp)) ;
        int ans = 0 ;
        for(int i = 0 ; i < grid.size() ; i++) ans = max(ans , rec(i , 0 , grid)) ;
        return ans ;
    }
};