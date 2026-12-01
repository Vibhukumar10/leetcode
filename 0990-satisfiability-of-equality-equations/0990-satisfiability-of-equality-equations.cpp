class Solution {
public:
    vector<int> parent,rank;
    
    int find(int i) {
        if(i==parent[i]) return i;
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
            parent[y_parent]=x_parent;
            rank[x_parent]++;
        }
    }

    bool equationsPossible(vector<string>& equations) {
        parent.resize(26);
        rank.resize(26,1);

        for(int i = 0; i < 26; i++) {
            parent[i] = i;
        }

        for(string &s:equations) {
            if(s[1]=='=') {
                Union(s[0]-'a',s[3]-'a');
            }
        }

        for(string &s:equations) {
            if(s[1]=='!') {
                int first=s[0]-'a';
                int second=s[3]-'a';

                if(find(first)==find(second)) {
                    return false;
                }
            }
        }

        return true;
    }
};