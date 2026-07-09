class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int ans = 0 , cnt = 0;
        for(int i = 2 ; i < nums.size() ; i++)
        {
            if(nums[i-1] + nums[i-2] == nums[i] ) cnt++;
            else cnt = 0 ;
            cout << nums[i-1] + nums[i-2] << " " << nums[i] << endl ;
            ans = max(ans , cnt);
        }
        return ans + 2;
    }
};