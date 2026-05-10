class Solution {
public:
    vector<int> concatWithReverse(vector<int>& nums) {
        vector<int>res = nums;
        reverse(res.begin() ,res.end()) ;
        nums.insert(nums.end() , res.begin() , res.end());
        return nums ;
    }
};