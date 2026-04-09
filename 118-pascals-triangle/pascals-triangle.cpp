class Solution {
public:
    vector<vector<int>> generate(int n) {
        vector<vector<int>>ans ;
        vector<int>prev ;
        for(int i = 0 ; i < n ; i++)
        {
            vector<int>res(i+1,1) ;
            for(int j = 1 ; j < i ; j++) res[j] = prev[j-1] + prev[j] ;
            ans.push_back(res) ;
            prev = res ;
        }
        return ans ;
    }
};