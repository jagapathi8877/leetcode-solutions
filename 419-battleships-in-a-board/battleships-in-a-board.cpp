class Solution {
public:
    int countBattleships(vector<vector<char>>& grid) {
       int cnt = 0 ;
       int m = grid.size() , n = grid[0].size() ;
       for(int i = 0 ; i < m ; i++)
       {
            for(int j = 0 ; j < n ; j++)
            {
                if(grid[i][j] == 'X')
                {
                    if(i > 0 and grid[i-1][j] == 'X') continue;
                    if(j > 0 and grid[i][j-1] == 'X') continue ;
                    else cnt++;
                }
            }
       }
       return cnt;
    }
};