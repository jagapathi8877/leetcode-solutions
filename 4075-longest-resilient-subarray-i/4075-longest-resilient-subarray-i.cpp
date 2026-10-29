class Solution {
public:
    int resilientSubarray(vector<int>& nums, int k) {
        int ans = 1 , maxi = 1 , n = nums.size() ;
        for(int i = 1 ; i < n ; i++)
        {
            int rem = nums[i]%k ;
            if(rem == nums[i-1]%k) ans++;
            else ans = 1 ;
            if((ans - 1) * rem %k == 0 ) maxi = max(maxi , ans) ;
        }
        return maxi ; 
    }
};