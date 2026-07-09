class Solution {
public:
    vector<bool> pathExistenceQueries(int n, vector<int>& nums, int maxDiff, vector<vector<int>>& queries) {
        vector<int>res(n,0) ;
        for(int i = 1 ; i < n ; i++)
        {
            if(abs(nums[i] - nums[i-1]) > maxDiff) res[i] = res[i-1]+1;
            else res[i] = res[i-1];
        }
        vector<bool>ans ;
        for(auto i : queries)
        {
            int l = i[0] , r = i[1] ;
            if(res[l] == res[r]) ans.push_back(true);
            else ans.push_back(false);
        }
        return ans ;
    }
};