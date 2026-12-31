class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {

        map<int,int> mp;

        mp[0]++;

        int csum=0;
        int ans=0;

        for(int i=0;i<nums.size();i++)
        {
            csum+=nums[i];

            int reqsum = csum-k;

            if(mp.find(reqsum)!=mp.end())
            {
                ans+=mp[reqsum];
            }

            mp[csum]++;
        }

        return ans;
        
    }
};