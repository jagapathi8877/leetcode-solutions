class Solution {
public:
    vector<vector<int>>ans ;
    void rec(int i , int sum , int tar , vector<int>&arr , vector<int>temp)
    {
        if(sum == tar)
        {
            ans.push_back(temp);
            return ;
        }
        if(i == arr.size() or sum > tar) return ; 
        temp.push_back(arr[i]) ;
        rec(i , sum += arr[i] , tar , arr , temp) ;
        temp.pop_back() ;
        sum -= arr[i] ;
        rec(i+1 , sum , tar , arr , temp) ;
    }
    vector<vector<int>> combinationSum(vector<int>& arr, int tar) {
        vector<int>temp ;
        sort(arr.begin() , arr.end()) ;
        rec(0 , 0 , tar , arr , temp);
        return ans ;
    }
};