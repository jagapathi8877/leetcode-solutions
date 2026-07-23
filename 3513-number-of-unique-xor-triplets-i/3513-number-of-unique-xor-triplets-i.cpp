class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {
        int n = nums.size() ;
        if(n <= 2) return n ;
        int len = 0 ;
        while(n)
        {
            len++;
            n/=2;
        }
        return pow(2,len) ;
    }
};