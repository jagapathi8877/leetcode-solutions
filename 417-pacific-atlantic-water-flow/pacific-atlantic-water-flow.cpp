class Solution {
public:
    int dx[4] = {-1 , 0 , 1 , 0} ;
    int dy[4] = {0 , 1 , 0 , -1} ;

    void dfs(int i , int j , vector<vector<int>>& grid , vector<vector<int>>&arr)
    {
        int m = grid.size() ,n =  grid[0].size() ;
        if(i < 0 or j < 0 or i >= m or j >= n or arr[i][j] == 1) return ;
        arr[i][j] = 1 ;
        for(int k = 0 ; k < 4 ; k++)
        {
            int nx = i + dx[k] , ny = j + dy[k] ;
            if(nx >= 0 and ny >= 0 and nx < m and ny < n and grid[nx][ny] >= grid[i][j]) dfs(nx , ny , grid , arr) ;
        }
        
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& grid) {
        int m = grid.size() , n = grid[0].size() ;
        vector<vector<int>>pac(m , vector<int>(n , 0)) ;
        vector<vector<int>>atla(m , vector<int>(n , 0)) ;
        for(int i = 0 ; i < m ; i++) dfs(i , 0 , grid , pac) ;
        for(int j = 0 ; j < n ; j++) dfs(0 , j , grid , pac) ;
        for(int i = 0 ; i < m ; i++) dfs(i , n-1 , grid , atla) ;
        for(int j = 0 ;j < n ; j++) dfs(m-1 , j , grid , atla) ;
        vector<vector<int>>ans ;
        for(int i =0 ; i < m ; i++) for(int j = 0; j < n ; j++) if(pac[i][j] and atla[i][j]) ans.push_back({i,j}) ;
        return ans ;
    }
};