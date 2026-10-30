class Solution {
public:
    int shortestPath(int n, vector<vector<int>>& edges, string labels, int k) {
        vector<vector<pair<int,int>>> adj(n) ;
        for(auto i : edges) adj[i[0]].push_back({i[1] ,i[2]}) ;
        long long INF = 1e18 ;
        vector<vector<long long>>dist( n , vector<long long>(k+1 , INF));
        priority_queue<vector<long long>, vector<vector<long long>> , greater<>>pq ;
        dist[0][1] = 0 ;
        pq.push({0,0,1}) ;
        while(!pq.empty())
        {
            auto res = pq.top() ;
            pq.pop() ;
            long long d = res[0] ;
            int u = res[1] , identical = res[2] ;
            if(d != dist[u][identical]) continue ;
            for(auto i : adj[u])
            {
                int val ;
                if(labels[u] == labels[i.first]) val = identical + 1;
                else val = 1 ;
                if(val > k) continue ;
                if(d + i.second < dist[i.first][val])
                {
                    dist[i.first][val] = d + i.second ;
                    pq.push({dist[i.first][val] , i.first , val });
                }
            }
        }
        long long ans = 1e18 ;
        for(int i = 1 ; i <= k ; i++)
        {
            ans = min(ans , dist[n-1][i]);
        }
        return ans == 1e18 ? -1 : (int)ans ;
    }
};