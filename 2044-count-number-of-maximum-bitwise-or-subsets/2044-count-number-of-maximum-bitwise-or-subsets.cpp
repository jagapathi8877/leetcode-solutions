class Solution {
public:
    void rec(int i , vector<int>&nums , int sum , int &maxi , int &cnt)
    {
        if(i == nums.size()) 
        {
            if(sum == maxi ) cnt++;
            return ;
        }
        cout << sum << endl ;
        rec(i+1 , nums , sum | nums[i], maxi , cnt) ;
        rec(i+1 , nums , sum , maxi , cnt) ;
    }
    int countMaxOrSubsets(vector<int>& nums) {
        int maxi = 0 ;
        for(int i : nums) maxi |= i ;
        int cnt = 0 ;
        rec(0 , nums , 0 , maxi , cnt);
        return cnt;
    }
};