class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int dx[] = {-1,0,1,0} ;
        int dy[] = {0 , 1 , 0 , -1} ;
        queue<pair<int,int>>q ;
        int m = mat.size() , n = mat[0].size() ;
        vector<vector<int>>vis(m , vector<int>(n,0)) ;
        vector<vector<int>>ans(m , vector<int>(n,0)) ;
        for(int i = 0 ; i < m ; i++) for(int j = 0 ; j < n ; j++) if(mat[i][j] == 0) { q.push({i,j}) ; vis[i][j] = 1 ;}
        while(!q.empty())
        {
            int r = q.front().first , c = q.front().second ;
            q.pop() ;
            for(int i = 0 ; i < 4 ; i++)
            {
                int nr = r + dx[i] , nc = c + dy[i] ;
                if(nr >= 0 and nr < m and nc >= 0 and nc < n and vis[nr][nc] == 0 )
                {
                    vis[nr][nc] = 1 ;
                    q.push({nr , nc}) ;
                    ans[nr][nc] = ans[r][c] + 1 ;
                }
            }
        }
        return ans ;
    }
};