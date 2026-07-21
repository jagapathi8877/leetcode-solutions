class Solution {
public:
    void rec(int idx , vector<int>&nums , vector<int>&subset , vector<vector<int>>&ans)
    {
        if(idx == nums.size())
        {
            ans.push_back(subset);
            return ;
        }
        subset.push_back(nums[idx]);
        rec(idx+1 , nums , subset , ans) ;
        subset.pop_back() ;
        while(idx+1 < nums.size() and nums[idx] == nums[idx+1]) idx++;
        rec(idx+1 , nums , subset , ans) ;
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        vector<vector<int>>ans;
        vector<int>subset ;
        rec(0 , nums , subset , ans) ;
        return ans ;

    }
};