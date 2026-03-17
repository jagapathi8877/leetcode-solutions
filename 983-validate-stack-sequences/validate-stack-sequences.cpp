class Solution {
public:
    bool validateStackSequences(vector<int>& a, vector<int>& b) {
        vector<int>ans ;
        int j = 0 ;
        for(int i = 0 ; i < a.size() ; i++)
        {
            ans.push_back(a[i]);
            while(!ans.empty() and ans.back() == b[j])
            {
                ans.pop_back();
                j++;
            }
        }
        return ans.empty() == 1 ;
    }
};