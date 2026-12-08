class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long>pref(nums.size()) ;
        pref[0] = nums[0] ;
        for(int i = 1 ; i < nums.size() ; i++) pref[i] = nums[i] + pref[i-1] ;
        int mini = INT_MAX ;
        int ans = 0 ;
        int n = nums.size() ;
        for(int i = 0 ; i < nums.size() ; i++)
        {
            int two ;
            if(i == n-1) two = 0 ;
            else two = (pref[n-1] - pref[i])/(n-i-1) ;
            int one = pref[i]/(i+1) ;
            if(abs(one-two) < mini)
            {
                mini = abs(one-two);
                ans = i ;
            }
        }
       return ans ;
    }
};