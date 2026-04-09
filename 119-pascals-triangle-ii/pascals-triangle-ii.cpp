class Solution {
public:
    vector<int> getRow(int n) {
        vector<vector<int>>ans ;
        vector<int>prev ;
        for(int i = 0 ; i < n+1 ; i++)
        {
            vector<int>res(i+1, 1) ;
            for(int j = 1 ; j < i ; j++) res[j] = prev[j]+ prev[j-1] ;
            ans.push_back(res);
            prev = res;
        }
        return ans[n];
    }
};