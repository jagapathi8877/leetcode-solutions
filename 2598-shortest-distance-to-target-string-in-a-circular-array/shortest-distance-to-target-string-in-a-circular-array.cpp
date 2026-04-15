class Solution {
public:
    int closestTarget(vector<string>& words, string tar, int start) {
        int n = words.size() ;
        unordered_map<string,vector<int>>mp ;
        for(int i = 0 ; i < words.size() ; i++) mp[words[i]].push_back(i) ;
        if(!mp.count(tar)) return -1 ;
        int mini = INT_MAX ;
        for(int i : mp[tar])
        {
            int forw = abs(i - start);
            int back = n - forw ;
            mini = min({mini , forw , back});
        }
        return mini; 
    }
};