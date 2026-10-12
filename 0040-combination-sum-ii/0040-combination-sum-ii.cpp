class Solution {
public:
    vector<vector<int>>ans;
    void rec(int i , vector<int>&sub , vector<int>&arr , int sum , int tar)
    {
        if(sum == tar)
        {
            ans.push_back(sub);
            return ;
        }
        if(i == arr.size() || sum > tar) return ;
        sub.push_back(arr[i]) ;
        rec(i+1 , sub , arr , sum += arr[i] , tar) ;
        sum -= arr[i] ;
        while(i+1 < arr.size() and arr[i] == arr[i+1]) i++;
        sub.pop_back() ;
        rec(i+1 , sub , arr , sum , tar) ;
    }
    vector<vector<int>> combinationSum2(vector<int>& arr, int target) {
        sort(arr.begin() , arr.end()) ;
        vector<int>sub ;
        int sum = 0 ;
        rec(0 , sub , arr , sum , target) ;
        return ans ;
    }
};

