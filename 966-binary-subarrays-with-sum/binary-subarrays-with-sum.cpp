class Solution {
public:
    int rec(vector<int>&arr , int goal )
    {
        int i = 0 , ans = 0 , sum = 0;
        for(int j = 0 ; j < arr.size() ; j++)
        {
            sum += arr[j] ;
            while(sum > goal and i <= j)
            {
                sum -= arr[i];
                i++;
            }
            ans += j - i + 1 ;
        }
        return ans ;
    }
    int numSubarraysWithSum(vector<int>& arr, int goal) {
       return rec(arr , goal ) - rec(arr , goal - 1) ;
    }
};