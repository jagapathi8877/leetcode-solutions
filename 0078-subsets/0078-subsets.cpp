class Solution {
public:
    void rec(int idx , vector<int>&nums , vector<int>subset , vector<vector<int>>&ans , int n)
    {
        if(idx == n)
        {
            ans.push_back(subset) ;
            return;
        }
        subset.push_back(nums[idx]) ;
        rec(idx + 1 , nums , subset , ans , n) ;

        subset.pop_back() ;
        rec(idx+1 , nums , subset , ans , n) ;
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans ;
        vector<int>subset ;
        rec(0,nums , subset , ans , nums.size()) ;
        return ans ;
    }
};