class Solution {
public:
    vector<int> parent,rank;

    int find(int x) {
        if(x==parent[x]) {
            return x;
        }

        return parent[x]=find(parent[x]);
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
            parent[y_parent]=x_parent;
            rank[x_parent]++;
        }
    }

    int minCostConnectPoints(vector<vector<int>>& points) {
        int V=points.size();
        parent.resize(V);
        rank.resize(V,0);

        for(int i=0;i<V;i++) {
            parent[i]=i;
        }

        vector<vector<int>> edges;
        for(int i=0;i<V;i++) {
            for(int j=i+1;j<V;j++) {
                int x1=points[i][0];
                int x2=points[j][0];
                int y1=points[i][1];
                int y2=points[j][1];

                int wt=abs(x1-x2)+abs(y1-y2);
                edges.push_back({wt,i,j});
            }
        }

        sort(edges.begin(),edges.end());

        int res=0;
        for(vector<int> &edge:edges) {
            int wt=edge[0];
            int u=edge[1];
            int v=edge[2];

            if(find(u)!=find(v)) {
                Union(u,v);
                res+=wt;
            }
        }

        return res;
    }
};