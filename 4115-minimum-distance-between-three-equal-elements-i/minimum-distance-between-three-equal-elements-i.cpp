class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        unordered_map<int, vector<int>>mp ;
        for(int i = 0 ; i < nums.size() ; i++) mp[nums[i]].push_back(i) ;
        int ans = INT_MAX ;
        for(auto i : mp)
        {
            if(i.second.size() >= 3)
            {
                for(int j = 0 ; j + 2 < i.second.size() ; j++) ans = min(ans , 2 * (i.second[j+2] - i.second[j] ));
            }
        }
        return ans == INT_MAX ? -1 : ans ;
    }
};