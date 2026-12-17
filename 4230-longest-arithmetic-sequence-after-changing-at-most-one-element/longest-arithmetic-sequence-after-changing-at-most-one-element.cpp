class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size() ;
        vector<int>left(n , 1) , right(n , 1) ;
        for(int i = 1 ; i < n ; i++)
        {
            left[i] = 2 ;
            if(i > 1 and nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) left[i] = left[i-1] + 1 ;
        }
        for(int i = n-2 ; i >= 0 ; i--)
        {
            right[i] = 2 ;
            if(i+2 < n and nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) right[i] = right[i+1] + 1 ;
        }
        int maxi = *max_element(left.begin() , left.end()) ;
        int ans = maxi ;
        for(int i = 1 ; i < n-1 ; i++)
        {
            int diff = nums[i+1] - nums[i-1] ;
            if(diff%2 == 0)
            {
                diff/=2 ;
                int l = left[i-1] , r = right[i+1] ;
                if(i >= 2 and nums[i-1] - nums[i-2] != diff) l = 1 ;
                if(i+2 < n and nums[i+2] - nums[i+1] != diff) r = 1 ;
                ans = max(ans , l + r + 1) ;
            }
        }
        if(ans == maxi and ans < n) ans++;
        return ans ;
    }
};