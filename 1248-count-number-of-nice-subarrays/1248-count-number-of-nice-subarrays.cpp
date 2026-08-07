class Solution {
public:
    int rec(vector<int>&arr , int k)
    {
        int i = 0 ;
        int ans = 0 , od = 0;
        for(int j = 0 ; j < arr.size() ; j++)
        {
            if(arr[j]&1) od++;
            while(od > k)
            {
                if(arr[i] &1) od--;
                i++;
            }
            ans += j - i + 1 ;
        }
        return ans ;
    }
    int numberOfSubarrays(vector<int>& arr, int k) {
        return rec(arr , k) - rec(arr , k -1) ;
    }
};