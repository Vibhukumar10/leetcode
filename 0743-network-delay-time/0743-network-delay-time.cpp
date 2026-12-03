class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int,vector<pair<int,int>>> adj;

        for(auto &edge:times) {
            adj[edge[0]].push_back({edge[1],edge[2]});
        }

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        
        vector<int> dist(n+1,INT_MAX);
        dist[k]=0;
        pq.push({0,k});

        while(!pq.empty()) {
            auto [wt,node]=pq.top();
            pq.pop();

            for(auto &edge:adj[node]) {
                auto [neigh,d]=edge;
                if(wt+d<dist[neigh]) {
                    dist[neigh]=wt+d;
                    pq.push({dist[neigh],neigh});
                }
            }
        }

        int res=0;
        for(int i=1;i<=n;i++) {
            int d=dist[i];
            if(d==INT_MAX) {
                return -1;
            }
            res=max(res,d);
        }

        return res;
    }
};