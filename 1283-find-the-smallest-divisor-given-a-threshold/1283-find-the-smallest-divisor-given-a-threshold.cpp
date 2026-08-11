class Solution {
public:
    int check(int temp , vector<int>&arr , int max)
    {
        int sum = 0 ;
        for(int i = 0 ; i < arr.size() ; i++) sum += ceil((double)arr[i]/temp) ;
        return sum <= max ;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1 , high = *max_element(nums.begin() , nums.end()) ;
        while(low <= high)
        {
            int mid = (low+high)/2 ;
            if(check(mid , nums , threshold)) high = mid-1 ;
            else low = mid + 1 ;
        }
        return low ;
    }
};