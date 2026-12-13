class Solution {
public:
    void dfs(int i , int j , vector<vector<int>>&vis , vector<vector<char>>& grid)
    {
        int m = grid.size() , n = grid[0].size() ;
        if(i < 0 or j < 0 or i >= m or j >= n or grid[i][j] == 'X' or vis[i][j]) return ;
        vis[i][j] = 1 ;
        dfs(i-1 , j , vis , grid) ;
        dfs(i+1 , j , vis , grid) ;
        dfs(i , j-1 , vis , grid);
        dfs(i , j + 1 , vis , grid) ;
    }
    void solve(vector<vector<char>>& grid) {
        int m = grid.size() , n = grid[0].size() ;
        vector<vector<int>>vis(m , vector<int>(n , 0)) ;
        for(int j = 0 ; j < n ; j++)
        {
            //frow
            if(!vis[0][j] and grid[0][j] == 'O') dfs(0 , j , vis , grid) ;
            //lrow
            if(!vis[m-1][j] and grid[m-1][j] == 'O') dfs(m-1 , j , vis , grid) ;
        }
        for(int i = 0 ; i < m ; i++)
        {
            if(!vis[i][0] and grid[i][0] == 'O') dfs(i , 0 , vis , grid) ;
            if(!vis[i][n-1] and grid[i][n-1] == 'O') dfs(i , n-1 , vis , grid) ;
        }
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++) if(!vis[i][j] and grid[i][j] == 'O') grid[i][j] = 'X' ;
        }
    }
};