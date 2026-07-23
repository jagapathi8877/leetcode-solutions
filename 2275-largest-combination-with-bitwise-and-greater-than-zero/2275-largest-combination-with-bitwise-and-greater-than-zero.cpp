class Solution {
public:
    int largestCombination(vector<int>& arr) {
        int maxi = 0 ;
        for(int bit = 0 ; bit < 32 ; bit++)
        {
            int cnt = 0 ;
            for(int i = 0 ; i < arr.size() ; i++)
            {
                if(arr[i] & (1 << bit)) cnt++;
            }
            maxi = max(maxi , cnt);
        }
        return maxi ;
    }
};