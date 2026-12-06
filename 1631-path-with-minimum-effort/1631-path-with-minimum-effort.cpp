class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n=heights.size(),m=heights[0].size();
        vector<vector<int>> distance(n,vector<int> (m,INT_MAX));

        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;

        pq.push({0,{0,0}});
        distance[0][0]=0;

        vector<int> dx={0,0,1,-1};
        vector<int> dy={1,-1,0,0};

        while(!pq.empty()) {
            pair<int,pair<int,int>> p=pq.top();
            pq.pop();

            int eff=p.first;
            int x=p.second.first;
            int y=p.second.second;

            for(int i=0;i<4;i++) {
                int x_=x+dx[i];
                int y_=y+dy[i];

                if(x_<0 || y_<0 || x_>=n || y_>=m) {
                    continue;
                }

                int e=abs(heights[x_][y_]-heights[x][y]);

                if(max(eff,e)<distance[x_][y_]) {
                    distance[x_][y_]=max(eff,e);
                    pq.push({distance[x_][y_],{x_,y_}});
                }
            }

        }

        return distance[n-1][m-1]==INT_MAX?-1:distance[n-1][m-1];
    }
};