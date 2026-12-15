class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& arr) {
        vector<vector<int>>ans ;
        int m = arr.size() , n = arr[0].size() ;
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(arr[i][j] == 1)
                {
                    int r = i , c = j  ;
                    while(r < m and arr[r][j] == 1) r++;
                    while(c < n and arr[i][c] == 1) c++;
                    ans.push_back({{i , j , r - 1, c - 1}}) ;
                    for(int x = i ; x < r ; x++) for(int y = j ; y < c ; y++) arr[x][y] = 0 ;
                }
            }
        }
        return ans ;
    }
};