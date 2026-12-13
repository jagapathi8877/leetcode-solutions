class Solution {
public:
    int dx[4] = {-1 , 0 , 1 , 0} ;
    int dy[4] = {0 , 1 , 0 , -1} ;
    bool containsCycle(vector<vector<char>>& grid) {
        int m = grid.size() , n = grid[0].size() ;
        vector<vector<int>>vis(m , vector<int>(n , 0)) ;
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(vis[i][j]) continue ;
                vis[i][j] =  1 ;
                queue<tuple<int,int,int,int>>q ;
                q.push({i , j , -1 , -1}) ;
                while(!q.empty())
                {
                    auto[x , y , a , b] = q.front() ;
                    q.pop() ;
                    for(int k = 0 ; k < 4 ; k++)
                    {
                        int nx = x + dx[k] , ny = y + dy[k] ;
                        if(nx >= 0 and ny >= 0 and nx < m and ny < n and grid[nx][ny] == grid[x][y]) 
                        {
                            if(!vis[nx][ny])
                            {
                                vis[nx][ny] = 1 ;
                                q.push({nx , ny , x , y});
                            }
                            else if(nx != a or ny != b) return 1 ;
                        }    
                    }
                }
            }
        }
        return 0 ;
    }
};