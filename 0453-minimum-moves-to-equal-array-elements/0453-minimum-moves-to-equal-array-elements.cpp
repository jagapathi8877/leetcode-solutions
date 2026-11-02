class Solution {
public:
    int minMoves(vector<int>& nums) {
        int m = *min_element(nums.begin() , nums.end());
        int sum = 0 ;
        for(auto i : nums) sum+= i;
        return sum - m*nums.size();
    }
};