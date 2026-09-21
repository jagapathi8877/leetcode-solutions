class Solution {
public:
    void rec(vector<int>&vis , vector<int>&temp , vector<vector<int>>&ans , vector<int>&arr)
    {
        if(temp.size() == arr.size())
        {
            ans.push_back(temp);
            return ;
        }
        for(int i = 0 ; i < arr.size() ; i++)
        {
            if(vis[i] == 0)
            {
                temp.push_back(arr[i]);
                vis[i] = 1 ;
                rec(vis , temp , ans , arr);
                vis[i] = 0 ;
                temp.pop_back();
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<int>vis(n,0);
        vector<int>temp ;
        vector<vector<int>>ans;
        rec(vis , temp , ans , nums);
        return ans;
    }
};