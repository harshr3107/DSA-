class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int ans=INT_MIN;
        int csum=0;

        for(int i=0;i<nums.size();i++)
        {
             csum=max(csum+nums[i],nums[i]);
             ans=max(ans,csum);

              if(csum<0)
              {
                csum=0;
              }

        }

        return ans;
        
    }
};