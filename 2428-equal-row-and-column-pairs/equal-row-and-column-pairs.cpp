class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        int cnt = 0 ;
        for(int i = 0 ; i < grid.size() ; i++)
        {
            for(int j  = 0 ; j < grid[i].size() ; j++)
            {
                int res = 1 ;
                for(int k = 0 ; k < grid.size() ; k++) 
                {
                    if(grid[i][k] != grid[k][j]) 
                    {
                        res = 0 ;
                        break;
                    }
                }
                if(res) cnt++;
            }
        }
        return cnt ;
    }
};