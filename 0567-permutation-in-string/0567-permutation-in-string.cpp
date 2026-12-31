class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int l1=s1.size(),l2=s2.size();
        if(l1>l2) {
            return false;
        }

        unordered_map<char,int> m1,m2;

        for(int i=0;i<l1;i++) {
            m1[s1[i]]++;
            m2[s2[i]]++;
        }

        for(int i=l1;i<l2;i++) {
            if(m1==m2) {
                return true;
            }
            m2[s2[i]]++;
            m2[s2[i-l1]]--;
            if(m2[s2[i-l1]]==0) {
                m2.erase(s2[i-l1]);
            }
        }

        return m1==m2;
    }
};