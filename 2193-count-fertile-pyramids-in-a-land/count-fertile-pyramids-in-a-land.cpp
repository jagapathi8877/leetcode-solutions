
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> prefix(m, vector<int>(n+1, 0));

        // Build row-wise prefix sum
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                prefix[i][j+1] = prefix[i][j] + grid[i][j];
            }
        }

        int ans = 0;

        // Normal pyramids
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 0)
                    continue;

                for(int h = 2; i+h-1 < m; h++) {
                    int row = i+h-1;
                    int left = j-h+1;
                    int right = j+h-1;

                    if(left < 0 || right >= n)
                        break;

                    int sum = prefix[row][right+1] - prefix[row][left];

                    if(sum == 2*h-1)
                        ans++;
                    else
                        break;
                }
            }
        }

        // Inverse pyramids
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == 0)
                    continue;

                for(int h = 2; i-h+1 >= 0; h++) {
                    int row = i-h+1;
                    int left = j-h+1;
                    int right = j+h-1;

                    if(left < 0 || right >= n)
                        break;

                    int sum = prefix[row][right+1] - prefix[row][left];

                    if(sum == 2*h-1)
                        ans++;
                    else
                        break;
                }
            }
        }

        return ans;
    }
};

// [[1,1,1,1,0],
//  [1,1,1,1,1],
//  [1,1,1,1,1],
//  [0,1,0,0,1]]