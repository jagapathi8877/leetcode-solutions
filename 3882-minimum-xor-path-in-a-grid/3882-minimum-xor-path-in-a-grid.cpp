class Solution {
public:
    int rec(int i , int j , int sum , vector<vector<int>>&grid , vector<vector<vector<int>>>& dp)
    {
        int m = grid.size() , n = grid[0].size() ;
        if(i == m-1 and j == n-1) return sum ^ grid[i][j] ;
        if(dp[i][j][sum] != -1) return dp[i][j][sum] ;
        int right = INT_MAX , down = INT_MAX ;
        if(j+1 < n) right = rec(i , j+1 , sum ^ grid[i][j] , grid , dp ) ;
        if(i+1 < m) down =  rec(i+1 , j , sum ^ grid[i][j] , grid , dp) ;
        return dp[i][j][sum] = min(right , down) ;
    }
    int minCost(vector<vector<int>>& grid) {
        int m = grid.size() , n =  grid[0].size() ;
        vector<vector<vector<int>>> dp(m, vector<vector<int>>(n, vector<int>(2048, -1))) ;
        return rec(0 , 0 , 0 , grid , dp) ;
    }
};