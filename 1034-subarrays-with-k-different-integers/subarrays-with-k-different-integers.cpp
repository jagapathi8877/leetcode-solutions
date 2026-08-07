class Solution {
public:
    int rec(vector<int>&nums , int k)
    {
        int n = nums.size() ;
        int ans = 0 ;
        unordered_map<int,int>mp ;
        int i = 0 ;
        for(int j = 0 ; j < n ; j++)
        {
            mp[nums[j]]++;
            while(mp.size() > k)
            {
                mp[nums[i]]--;
                if(mp[nums[i]] == 0) mp.erase(nums[i]) ;
                i++;
            }
            ans += j - i + 1 ;
        }
        return ans ;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return rec(nums , k) - rec(nums , k-1) ;
    }
};