class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int V=points.size();
        vector<bool> inMst(V,false);

        int res=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        pq.push({0,0});

        while(!pq.empty()) {
            auto [wt,node]=pq.top();
            pq.pop();

            if(inMst[node]) {
                continue;
            }

            if(!inMst[node]) {
                inMst[node]=true;
                res+=wt;
            }

            for(int i=0;i<V;i++) {
                if(i==node) {
                    continue;
                }

                int dist=abs(points[node][0]-points[i][0])+abs(points[node][1]-points[i][1]);

                if(!inMst[i]) {
                    pq.push({dist,i});
                }
            }
        }

        return res;
    }
};