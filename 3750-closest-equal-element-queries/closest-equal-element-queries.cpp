class Solution {
public:
    vector<int> solveQueries(vector<int>& nums, vector<int>& arr) {
        vector<int>ans;
        unordered_map<int,vector<int>>mp ;
        for(int i = 0 ; i < nums.size() ; i++) mp[nums[i]].push_back(i) ;
        int j = 0 ; 
        for(int i : arr)
        {
            auto &v = mp[nums[i]];
            if(v.size() == 1)
            {
                ans.push_back(-1);
                continue;
            }
            auto x = lower_bound(v.begin() , v.end() , i) ;
            int pos = x - v.begin() ;
            int mini = INT_MAX ;
            int next = v[(pos+1) % v.size()] ;
            int forw = abs(next - i) ;
            mini = min(mini , min(forw , (int)nums.size() - forw)) ;
            int befo = v[ (v.size() + pos - 1) % v.size()] ;
            int back =  abs(befo - i) ;
            mini = min(mini , min(back , (int)nums.size() - back));
            ans.push_back(mini) ; 
        }
        return ans ;
    }
};