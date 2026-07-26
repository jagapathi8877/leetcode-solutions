class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int n = nums.size() ;
        sort(nums.begin() , nums.end()) ;
        int x = nums[0] * nums[1] * nums[n - 1] , y = nums[n-1] * nums[n-2] * nums[n-3];
        return x > y ?  x :  y ;
    }
};