class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& arr) {
        int m = arr.size() , n = arr[0].size() ;
        int left = 0 , right = n-1 , top = 0 , bottom = m-1 ;
        vector<int>ans ;
        while(left <= right && top <= bottom)
        {
            for(int i = left ; i <= right ; i++) ans.push_back(arr[left][i]);
            top++;
            for(int i = top ; i<=bottom ; i++) ans.push_back(arr[i][right]);
            right--;
            if(top <= bottom)
            {
                for(int i = right ; i >= left ; i--) ans.push_back(arr[bottom][i]);
                bottom--;
            }
            if(left <= right)
            {
                for(int i = bottom ; i>=top ; i--) ans.push_back(arr[i][left]);
                left++;
            }
        }
        return ans ;
    }
};