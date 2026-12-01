class Solution {
public:
    vector<int> parent, rank;

    int find(int x) {
        if(parent[x]==x) {
            return x;
        }
        
        return parent[x]=find(parent[x]);
    }

    void Union(int x,int y) {
        int parent_x=find(x);
        int parent_y=find(y);
        
        if(parent_x==parent_y) {
            return;
        }
        
        if(rank[parent_x]>rank[parent_y]) {
            parent[parent_y]=parent_x;
        } else if(rank[parent_x]<rank[parent_y]) {
            parent[parent_x]=parent_y;
        } else {
            parent[parent_x]=parent_y;
            rank[parent_y]++;
        }
    }

    long long countPairs(int n, vector<vector<int>>& edges) {
        parent.resize(n);
        rank.resize(n,0);

        for(int i=0;i<n;i++) {
            parent[i]=i;
        }

        unordered_map<int,long long> cnt;

        for(vector<int> &edge:edges) {
            int u=edge[0];
            int v=edge[1];
            if(find(u)!=find(v)) {
                Union(u,v);
            }
        }

        for(int i=0;i<n;i++) {
            int par=find(i);
            cnt[par]++;
        }

        long long res=0;
        long long rem=n;
        for(auto &it:cnt) {
            int size=it.second;
            res+=size*(rem-size);
            rem-=size;
        }

        return res;
    }
};