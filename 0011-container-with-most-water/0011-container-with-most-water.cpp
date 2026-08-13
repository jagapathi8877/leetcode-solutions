class Solution {
public:
    int maxArea(vector<int>& arr) {
       int left = 0 , right = arr.size() - 1 ;
       int maxi = 0  ;
       while(left <= right)
       {
            int area = min(arr[left] , arr[right]) * (right - left) ;
            maxi = max(area , maxi);
            if(arr[left] < arr[right]) left++;
            else right--;
       }
        
        return maxi ; 
    }
};