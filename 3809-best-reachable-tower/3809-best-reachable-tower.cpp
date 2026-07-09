class Solution {
public:
    vector<int> bestTower(vector<vector<int>>& towers, vector<int>& center, int radius) {
        vector<vector<int>>ans ;
        ans.push_back({-1,-1}) ;
        int maxi = INT_MIN ;
        int xj = center[0] , yj = center[1] ;
        for(int i = 0 ; i < towers.size() ; i++)
        {
            int xi = towers[i][0] , yi = towers[i][1] , qual = towers[i][2];
            if(abs(xi-xj) + abs(yi-yj) <= radius)
            {
                if(maxi == qual)
                {
                    if(xi < ans[0][0]) 
                    {
                        ans[0][0] = xi ;
                        ans[0][1] = yi;
                    }
                    else if(xi == ans[0][0])
                    {
                       ans[0][1] = min(ans[0][1] , yi) ;
                    }
                }
                else
                {
                    maxi = max(maxi , qual) ;
                    if(maxi == qual)
                    {
                        ans[0][0] = xi ;
                        ans[0][1] = yi;
                    }
                }
            }
        }
        return ans[0] ;
    }
};