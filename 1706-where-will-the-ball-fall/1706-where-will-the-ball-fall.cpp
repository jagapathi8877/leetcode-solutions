class Solution {
public:
    vector<int> findBall(vector<vector<int>>& arr) {
        vector<int>ans ;
        int m = arr.size() , n = arr[0].size() ;
        for(int i = 0 ; i < n ; i++)
        {
            int r = 0 , col = i ;
            int flag = 0 ;
            while(r < m and col < n )
            {
                if(arr[r][col] == 1)
                {
                    if(col == n-1 || arr[r][col + 1] == -1)
                    {
                        flag = 1;
                        break;
                    }
                    col++;
                }
                else
                {
                    if(col == 0 || arr[r][col-1] == 1)
                    {
                        flag = 1;
                        break;
                    }
                    col--;
                }
                r++;
            }
            if(flag) ans.push_back(-1);
            else ans.push_back(col) ;
        }
        return ans ;
    }
};