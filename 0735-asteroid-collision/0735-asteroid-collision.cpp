class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;

        for(int &a:asteroids) {
            bool alive=true;

            while(!st.empty() && st.back()>0 && a<0 && alive) {
                int sum=st.back()+a;
                if(sum==0) {
                    st.pop_back();
                    alive=false;
                    // break;
                } else if(sum<0) {
                    st.pop_back();
                } else {
                    alive=false;
                    // break;
                }
            }

            if(alive) {
                st.push_back(a);
            }
        }

        // vector<int> res;

        // while(!st.empty()) {
        //     res.push_back(st.top());
        //     st.pop();
        // }

        // reverse(res.begin(),res.end());

        return st;
    }
};