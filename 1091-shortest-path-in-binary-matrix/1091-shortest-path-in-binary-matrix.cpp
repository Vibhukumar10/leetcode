class Solution {
public:
    bool isValid(int x,int y,int n,int m) {
        return x>=0 && y>=0 && x<n && y<m;
    }

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();

        if(grid[0][0]==1 || grid[n-1][m-1]==1) {
            return -1;
        }

        vector<vector<bool>> vis(n,vector<bool> (m,false));

        queue<pair<int,int>> q;
        q.push({0,0});
        vis[0][0]=true;

        vector<int> dx={0,0,1,1,1,-1,-1,-1};
        vector<int> dy={1,-1,0,1,-1,0,1,-1};
        
        int level=1;

        while(!q.empty()) {
            int sz=q.size();
            while(sz--) {
                auto [r,c]=q.front();
                q.pop();

                if(r==n-1 && c==m-1) {
                    return level;
                }

                for(int i=0;i<8;i++) {
                    int nr=r+dx[i];
                    int nc=c+dy[i];

                    if(!isValid(nr,nc,n,m)) {
                        continue;
                    }

                    if(grid[nr][nc]==0 && !vis[nr][nc]) {
                        vis[nr][nc]=true;
                        q.push({nr,nc});
                    }
                }
            }
            level++;
        }

        return -1;
    }
};