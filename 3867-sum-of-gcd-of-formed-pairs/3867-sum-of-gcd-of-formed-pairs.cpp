class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        vector<int>pre(nums.size());
        int n = nums.size() ;
        int maxi = nums[0] ;
        for(int i = 0 ; i < n ;i++)
            {
                maxi = max(maxi , nums[i]) ;
                pre[i] = gcd(nums[i] , maxi);
            }
        sort(pre.begin() , pre.end()) ;
        long long ans = 0 ;
        for(int i = 0 ; i < n/2 ; i++)
            {
                ans += gcd(pre[i] , pre[n-i-1]);
            }
        return ans;
    }
    
};