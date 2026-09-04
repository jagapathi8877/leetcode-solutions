class Solution {
public:
    int countTriplets(vector<int>& arr) {
        int cnt = 0 ;
        for(int i = 0 ; i < arr.size() ; i++)
        {
            int ans = 0 ;
            for(int j = i ; j < arr.size() ; j++)
            {
                ans ^= arr[j] ;
                if(ans == 0) cnt += (j-i) ;
            }
        }
        return cnt ;
    }
};