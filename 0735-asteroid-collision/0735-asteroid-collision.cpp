class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;

        for(int &a:asteroids) {
            bool alive=true;

            while(!st.empty() && st.top()>0 && a<0) {
                int sum=st.top()+a;
                if(sum==0) {
                    st.pop();
                    alive=false;
                    break;
                } else if(sum<0) {
                    st.pop();
                } else {
                    alive=false;
                    break;
                }
            }

            if(alive) {
                st.push(a);
            }
        }

        vector<int> res;

        while(!st.empty()) {
            res.push_back(st.top());
            st.pop();
        }

        reverse(res.begin(),res.end());

        return res;
    }
};