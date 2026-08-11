class Solution {
public:
    int missingInteger(vector<int>& arr) {
        int n = arr.size() ;
        if(n == 1) return arr[0] + 1 ;
        unordered_map<int,int>mp ;
        for(auto i : arr) mp[i] = 1 ;
        int sum = 0 ;
        int j = -1 ;
        for(int i = 0 ; i + 1 < n ; i++)
        {
            if(arr[i+1] - arr[i] == 1) sum += arr[i] ;
            else
            {
                j = i ;
                break; 
            }
            if(i == n-2) sum += arr[i+1] ;
        }
        if(j != -1) sum += arr[j] ;
        int ans = sum ;
        while(1)
        {
            if(mp.find(ans) != mp.end()) ans++;
            else break;
        }
        return ans ;
    }
};