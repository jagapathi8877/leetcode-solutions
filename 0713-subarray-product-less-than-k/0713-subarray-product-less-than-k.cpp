class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k <= 1) return 0 ;
        long long prod = 1 ;
        int i = 0 ;
        int cnt = 0 ;
        for(int j = 0 ; j < nums.size() ; j++)
        {
            prod *= nums[j] ;
            while(prod >= k)
            {
                prod/=nums[i];
                i+=1;
            }
            cnt += j - i + 1;
        }   
        return cnt ;
    }
};