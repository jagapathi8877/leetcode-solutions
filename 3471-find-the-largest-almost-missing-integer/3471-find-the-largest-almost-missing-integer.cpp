class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        unordered_map<int,int>mp ;
        int n = nums.size() ;
        int maxi = 0 ;
        for(int i : nums) 
        {
            mp[i]++;
            maxi = max(maxi , i) ;
        }
        if(k == n) return maxi  ;
        if(k == 1)
        {
            int ans = -1 ;
            for(auto i : mp) if(i.second == 1) ans = max(ans , i.first) ;
            return ans ;
        }
        int ans = -1 ;
        if(mp[nums[0]] == 1) ans = max(ans , nums[0]) ;
        if(mp[nums[n - 1]] == 1) ans = max(ans , nums[n - 1]) ;
        return ans ;
    }
};