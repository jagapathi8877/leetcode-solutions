class Solution {
public:
    int dx[4] = {-1 , 0 , 1 , 0} ;
    int dy[4] = {0 , 1 , 0 , -1};
    void dfs(int i , int j , vector<vector<char>>& grid , vector<vector<int>>&vis)
    {
        vis[i][j] = 1 ;
        queue<pair<int,int>>q ;
        q.push({i , j});
        while(!q.empty())
        {
            auto [x,y] = q.front() ;
            q.pop() ;
            for(int k = 0 ; k < 4 ; k++)
            {
                int new_x = x + dx[k] , new_y = y + dy[k] ; 
                if(new_x >= 0 and new_y >= 0 and new_x < grid.size() and new_y < grid[0].size() and grid[new_x][new_y] == '1' and !vis[new_x][new_y]) dfs(new_x , new_y , grid , vis) ;
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size() , n = grid[0].size() ;
        vector<vector<int>>vis(m , vector<int>(n , 0)) ;
        int cnt = 0 ;
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(grid[i][j] == '1')
                {
                    if(!vis[i][j])
                    {
                        cnt++;
                        dfs(i , j , grid , vis) ;
                    }
                }
            }
        }
        return cnt ;
    }
};