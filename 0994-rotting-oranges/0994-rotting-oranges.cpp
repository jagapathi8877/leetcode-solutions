class Solution {
public:
    int dx[4] = {-1,0,1,0} ;
    int dy[4] = {0 , 1 , 0 , -1} ;
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>>q ;
        int m = grid.size() , n = grid[0].size() ;
        vector<vector<int>>vis(m , vector<int>(n)) ;
        for(int i = 0 ; i < grid.size() ; i++)
        {
            for(int j = 0 ; j < grid[0].size() ; j++) 
            {
                vis[i][j] = grid[i][j] ;
                if(grid[i][j] == 2) q.push({i,j}) ;
            }
        }
        int min = 0 ;
        while(!q.empty())
        {
            int size = q.size() ;
            int flag = 0 ;
            while(size--)
            {
                auto [x,y] = q.front() ;
                q.pop() ;
                for(int k = 0 ; k < 4 ; k++)
                {
                    int nx = x + dx[k]  , ny = y + dy[k] ;
                    if(nx >= 0 and ny >= 0 and ny < n and nx < m and vis[nx][ny] == 1)
                    {
                        vis[nx][ny] = 2 ;
                        q.push({nx , ny}) ;
                        flag = 1 ;
                    }
                }
            }
            if(flag) min++;
        }

        for(auto i : vis) for(auto j : i) if(j == 1) return -1 ;
        return min ;

    }
};