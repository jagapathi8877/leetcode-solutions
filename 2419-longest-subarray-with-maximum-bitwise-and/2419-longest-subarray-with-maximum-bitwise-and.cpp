class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int maxi = 1 ;
        int x = *max_element(nums.begin() , nums.end()) ;
        int cnt = 0 ;
        for(int i = 0 ; i < nums.size() ; i++)
        {
            if(nums[i] == x) cnt++;
            else
            {
                maxi = max(maxi , cnt);
                cnt = 0;
            }
        }
        maxi = max(maxi , cnt) ;
        return maxi ;
    }
};