class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size() ;
        if(n == 1) return 0 ;
        int jumps= 0 , maxi_jump = 0 , next_end = 0 ;;
        for(int i = 0 ; i < n ; i++)
        {
            maxi_jump = max(maxi_jump , i + nums[i]) ;
            if( i == next_end)
            {
                jumps++;
                next_end = maxi_jump ;
                if(next_end >= n-1) break;
            }
        }
        return jumps; 
    }
};