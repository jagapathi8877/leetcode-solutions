class Solution {
public:
    int longestMountain(vector<int>& arr) {
       int n = arr.size() ;
       int maxi = 0 ;
       int i = 1 ;
       while(i < n-1)
       {
            if(arr[i] > arr[i-1] and arr[i] > arr[i+1])
            {
                int left = i - 1 , right = i + 1 ;
                while(left > 0 and arr[left - 1] < arr[left]) left--;
                while(right < n-1 and arr[right] > arr[right+1]) right++;
                maxi = max(maxi , right - left + 1) ;
                i = right;
            }
            else i++;
       }
       return maxi ;
    }
};