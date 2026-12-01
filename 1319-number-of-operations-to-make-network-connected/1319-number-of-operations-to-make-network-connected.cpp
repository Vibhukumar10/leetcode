class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int i) {
        if(parent[i]==i) {
            return i;
        }

        return parent[i]=find(parent[i]);
    }

    void Union(int x,int y) {
        int x_parent=find(x);
        int y_parent=find(y);

        if(x_parent==y_parent) return;

        if(rank[x_parent]>rank[y_parent]) {
            parent[y_parent]=x_parent;
        } else if(rank[x_parent]<rank[y_parent]) {
            parent[x_parent]=y_parent;
        } else {
            parent[x_parent]=y_parent;
            rank[y_parent]++;
        }
    }

    int makeConnected(int n, vector<vector<int>>& connections) {
        if(n-1>connections.size()) {
            return -1;
        }

        parent.resize(n);
        rank.resize(n,1);

        for(int i=0;i<n;i++) {
            parent[i]=i;
        }

        unordered_map<int,vector<int>> adj;

        for(vector<int> &vec:connections) {
            adj[vec[0]].push_back(vec[1]);
            adj[vec[1]].push_back(vec[0]);
        }

        int comp=n;
        for(int u=0;u<n;u++) {
            for(int &v:adj[u]) {
                int parent_u=find(u);
                int parent_v=find(v);

                if(parent_u!=parent_v) {
                    comp--;
                    Union(u,v);
                }
            }
        }

        return comp-1;
    }
};