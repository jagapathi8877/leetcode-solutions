class Solution {
public:
    int rec(int i , vector<int>&arr , int ans)
    {
        if(i == arr.size()) return ans;
        int pick = rec(i+1 , arr , ans ^ arr[i]) ;
        int not_pick =rec(i+1 , arr , ans) ;
        return pick + not_pick ;
    }
    int subsetXORSum(vector<int>& nums) {
        return rec(0 , nums , 0) ;
    }
};