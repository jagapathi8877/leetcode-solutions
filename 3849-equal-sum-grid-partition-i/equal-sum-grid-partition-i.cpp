class Solution {
public:
    int hor(vector<vector<int>>arr , long long sum ) 
    {
        int m = arr.size() , n = arr[0].size() ;
        long long res = 0 ;
        for(int i = 0 ; i < m ; i++)
        {
            for(int j = 0 ; j < n ; j++) res += arr[i][j] ;
            if(2 * res == sum) return 1 ;
        }
        return 0 ;
    }
    int vert(vector<vector<int>>arr , long long sum )
    {
        long long res = 0 ; 
        int m = arr.size() , n = arr[0].size() ;
        for(int j = 0 ; j < n ; j++)
        {
            for(int i = 0 ; i < m ; i++) res += arr[i][j] ;
            if(2*res == sum) return 1 ;
        }
        return 0 ;
    }
    bool canPartitionGrid(vector<vector<int>>& arr) {
        long long sum = 0 ;
        for(auto i : arr) for(auto j : i) sum += j ;
        if(hor(arr ,sum) || vert(arr , sum)) return 1 ;
        return 0 ;
    }
};