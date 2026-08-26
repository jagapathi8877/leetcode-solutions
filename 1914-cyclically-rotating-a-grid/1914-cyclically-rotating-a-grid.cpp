class Solution {
public:
    vector<vector<int>> rotateGrid(vector<vector<int>>& grid, int k) {
        int left = 0 , top = 0 , right = grid[0].size()-1 , down = grid.size()-1 ;
        while(left < right and top < down)
        {
            int l = down - top , b = right - left;
            int perim = 2*(l+b) ;
            int rot = k%perim ;
            while(rot--)
            {
                int temp = grid[top][left] ;
                for(int i = left ; i < right ; i++) grid[top][i] = grid[top][i+1] ;
                for(int i = top ; i < down ; i++) grid[i][right] = grid[i+1][right] ;
                for(int i = right ; i > left ; i--) grid[down][i] = grid[down][i-1] ;
                for(int i = down ; i > top ; i--) grid[i][left] = grid[i-1][left] ;
                grid[top+1][left] = temp ;
            }
            top++,left++,right--,down--;
        }
        return grid;
    }
};