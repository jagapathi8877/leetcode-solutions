class Solution {
public:
    int bin(vector<int>& arr , int i)
    {
        int low = 0 , high = arr.size()  - 1 ;
        while(low <= high)
        {
            int mid = (low+high)/2 ;
            if(arr[mid] <= i) low = mid + 1 ;
            else high = mid - 1;
        }
        if(low < arr.size()) return arr[low] ;
        return -1 ;
    }
    int rev(int n )
    {
        int ans = 0 ;
        while(n)
        {
            ans = (ans * 10 ) + (n%10);
            n/=10;
        }
        return ans ;
    }
    int minMirrorPairDistance(vector<int>& nums) {
        unordered_map<int,vector<int>>mp ;
        for(int i = 0 ; i < nums.size() ; i++) mp[nums[i]].push_back(i) ;
        int mini = INT_MAX ;
        for(int i = 0 ; i < nums.size(); i++)
        {
            int x = rev(nums[i]);
            if(!mp.count(x)) continue ;
            int idx = bin(mp[x] , i) ;
            if(idx != -1)
            {
                mini = min(mini, idx - i) ;
            }
        }
        return mini == INT_MAX ? -1 : mini;
    }
};

   