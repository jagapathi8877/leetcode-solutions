class Solution {
public:
    void dfs(int i , vector<int>adj[] , vector<int>&vis)
    {
        vis[i] = 1 ;
        for(auto j : adj[i])
        {
            if(!vis[j]) dfs(j , adj , vis) ;
        }
    }
    int findCircleNum(vector<vector<int>>& arr) {
        int n = arr.size() ;
        vector<int>adj[n] ;
        for(int i = 0 ; i < n ; i++) 
        {
            for(int j = 0 ; j < n ; j++)
            {
                if(arr[i][j] and i != j) 
                {
                    adj[i].push_back(j) ;
                    adj[j].push_back(i) ;
                }
            }
        }
        vector<int>vis(n,0);
        int cnt = 0 ;
        for(int i = 0 ; i < n ; i++)
        {
            if(vis[i]== 0)
            {
                cnt++;
                dfs(i , adj , vis) ;
            }
        }
        return cnt ;
    }
};

