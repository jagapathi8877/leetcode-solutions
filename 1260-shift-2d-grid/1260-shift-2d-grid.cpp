class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        vector<int>temp ;
        for(int i = 0 ; i < grid.size() ; i++) for(int j = 0 ; j < grid[0].size() ; j++) temp.push_back(grid[i][j]) ;
        vector<int>ans(temp.size()) ;
        int n = temp.size() ;
        for(int i = 0 ; i < temp.size() ; i++) ans[(i+k)%n] = temp[i] ;
        int idx = 0;
        for(int i = 0 ; i < grid.size() ; i++)
        {
            for(int j = 0 ; j < grid[0].size() ; j++) grid[i][j] = ans[idx++] ;
        }
        return grid ;
    }
};