class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp;

        int sum=0,res=0;
        mp[0]=1;

        for(int i=0;i<nums.size();i++) {
            sum+=nums[i];
            
            if(mp.find(sum-k)!=mp.end()) {
                res+=mp[sum-k];
            }

            mp[sum]++;
        }

        return res;
    }
};

// sum[r]-sum[l]=k; sum[r]-k=sum[l];