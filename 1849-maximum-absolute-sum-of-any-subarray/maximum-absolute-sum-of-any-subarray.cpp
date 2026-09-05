class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        vector<int>res = nums ;
        for(int i = 0 ; i < res.size(); i++) res[i] = -res[i] ;
        int maxi1 = 0 , maxi2 = 0 ;
        int n = nums.size() ;
        int sum = 0 ;
        for(int i = 0 ; i < n ; i++)
        {
            sum += nums[i] ;
            if(sum <= 0) sum = 0 ;
            maxi1 = max(maxi1 , sum) ;
        }
        sum = 0 ;
        for(int i = 0 ; i < n ; i++)
        {
            sum += res[i] ;
            if(sum <= 0) sum = 0 ;
            maxi2 = max(maxi2 , sum) ;
        }
        return max(maxi1 , maxi2) ;
    }
};