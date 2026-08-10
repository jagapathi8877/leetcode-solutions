class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& arr) {
        int rows = arr.size() ;
        int cols = arr[0].size();
        vector<vector<int>> ans(cols , vector<int>(rows));
        for(int i = 0 ; i < arr.size() ; i++)
        {
            for(int j = 0 ; j < arr[i].size() ; j++)
            {
                ans[j][i] = arr[i][j];
            }
        }
        return ans;
    }
};