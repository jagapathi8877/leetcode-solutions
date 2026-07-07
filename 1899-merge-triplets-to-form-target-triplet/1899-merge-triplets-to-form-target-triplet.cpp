class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& arr, vector<int>& target) {
        int x = 0 , y = 0 , z = 0 ;
        for(int i = 0 ; i < arr.size() ; i++)
        {
            int a = arr[i][0] , b = arr[i][1] , c = arr[i][2] ;
            if(a == target[0])
            {
                if(b <= target[1] and c <= target[2]) x = 1;
            }
            if(b == target[1])
            {
                if(a <= target[0] and c <= target[2]) y = 1;
            }
            if(c == target[2])
            {
                if(b <= target[1] and a <= target[0]) z = 1;
            }
        }
        if(x == 1 and y == 1 and z == 1) return 1;
        return 0 ;
    }
};