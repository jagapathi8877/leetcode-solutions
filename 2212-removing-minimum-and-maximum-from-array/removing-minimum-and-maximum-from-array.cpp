class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int size= nums.size() ;
        int a = *max_element(nums.begin(), nums.end()) , b = *min_element(nums.begin() , nums.end());
        auto m = find(nums.begin() , nums.end(), a) , n = find(nums.begin(),nums.end() , b);
        int maxii = m - nums.begin() , minii = n - nums.begin() ;
        int mini = min(maxii ,minii) , maxi = max(minii , maxii) ;
        int x = (mini+1) + (size-maxi) ;
        return min(x , min(maxi+1 , size-mini)) ;
    }
};






