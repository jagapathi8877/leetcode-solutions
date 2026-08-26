class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size() ;
        int mini = INT_MAX , cnt  = 0 ;
        int ones = count(nums.begin() , nums.end() , 1) ;
        if(ones) return n - ones;
        for(int i = 0 ; i < n ; i++)
        {
            int gc = 0 ;
            for(int j = i ; j < n ; j++)
            {
                gc = gcd(gc , nums[j]) ;
                if(gc == 1) mini = min(mini , j - i + n -1);
            }
        }
        if(mini == INT_MAX) return -1 ;
        return mini;
    }
};