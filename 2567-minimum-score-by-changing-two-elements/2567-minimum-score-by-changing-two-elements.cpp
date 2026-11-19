class Solution {
public:
    int minimizeSum(vector<int>& arr) {
        if(arr.size() <= 3) return 0 ;
        sort(arr.begin() , arr.end()) ;
        int n = arr.size() ;
        int a = arr[n-3] - arr[0] ;
        int b = arr[n-1] - arr[2] ;
        int c = arr[n-2] - arr[1] ;
        return min(a , min(b , c)) ;
    }
};