class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int ans = 0 , cnt = 2;
        for(int i = 2 ; i < nums.size() ; i++)
        {
            if(nums[i-1] + nums[i-2] == nums[i] ) cnt++;
            else cnt = 2 ;
            ans = max(ans , cnt);
        }
        return ans;
    }
};