class Solution {
public:
    int rec(int i , vector<int>&arr , vector<int>&res , int side)
    {
        if(i == arr.size()) return 1 ;
        for(int j = 0 ; j < 4 ; j++)
        {
            if(arr[i] + res[j] > side) continue ;
            res[j] += arr[i] ;
            int temp = rec(i+1 , arr , res , side) ;
            res[j] -= arr[i] ;
            if(temp) return 1 ;
            if(res[j] == 0) break;
        }
        return 0 ;
    }
    bool makesquare(vector<int>& arr) {
        int total = 0 ;
        sort(arr.begin() , arr.end()) ;
        for(int i : arr) total += i ;
        if(total%4) return 0 ;
        vector<int>res(4,0) ;
        int side = total/4 ;
        return rec(0 , arr , res , side) ;
    }
};