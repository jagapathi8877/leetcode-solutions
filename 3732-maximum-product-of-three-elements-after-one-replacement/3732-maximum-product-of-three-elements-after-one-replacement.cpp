class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin() , nums.end()) ;
        int n = nums.size() ;
        long long front = 1LL * nums[0] * nums[1]  , back = 1LL * nums[n-1] * nums[n-2] , both = 1LL * nums[0] * nums[n-1]; 
        if(front < 0) front *= -1e5 ;
        else front *= 1e5 ;
        if(back < 0) back *= -1e5 ;
        else back *= 1e5 ;
        if(both < 0) both *= -1e5 ;
        else both *= 1e5 ;
        return max(front , max(back , both)) ;
    }
};