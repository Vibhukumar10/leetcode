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

    int findCircleNum(vector<vector<int>>& isConnected) {
        int V=isConnected.size();
        int res=V;

        parent.resize(V);
        rank.resize(V);

        for(int i=0;i<V;i++) {
            parent[i]=i;
            rank[i]=1;
        }

        for(int u=0;u<V;u++) {
            for(int v=0;v<V;v++) {
                if(isConnected[u][v]==1) {
                    int parent_u=find(u);
                    int parent_v=find(v);

                    if(parent_u!=parent_v) {
                        res--;
                        Union(u,v);
                    }
                }
            }
        }
        
        return res;
    }
};