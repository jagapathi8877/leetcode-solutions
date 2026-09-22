class Solution {
public:
    int ans = 0 ;
    int dx[4] = {-1,0,1,0};
    int dy[4] = {0,1,0,-1};
    int valid(int i , int j , int k, vector<vector<char>>&grid , vector<vector<int>>&vis , string&s)
    {
        if(i < 0 or j < 0 or i >= grid.size() or j >= grid[0].size() or vis[i][j] == 1) return 0 ;
        if(grid[i][j] == s[k]) return 1 ;
        return 0 ;
    }
    void rec(int i , int j , int k , string&s , vector<vector<char>>&grid , vector<vector<int>>&vis)
    {
        if(k == s.size() - 1) 
        {
            ans = 1 ;
            return;
        }
        vis[i][j] = 1 ;
        for(int x = 0 ; x < 4 ; x++)
        {
            int new_i = i + dx[x] , new_j = j + dy[x] ;
            if(valid(new_i , new_j , k + 1, grid , vis , s))
            {
                rec(new_i , new_j , k + 1 , s , grid , vis) ;
                vis[new_i][new_j] = 0 ;
            }
        }
        vis[i][j] = 0 ;
    }
    bool exist(vector<vector<char>>& grid, string s) {
        int m = grid.size() , n = grid[0].size();
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(grid[i][j] == s[0])
                {
                    vector<vector<int>>vis(m , vector<int>(n,0));
                    rec(i,j,0,s,grid , vis);
                }
            }
        }
        return ans == 1 ;
    }
};