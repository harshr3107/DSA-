class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int i=0;
        int j=1;
        int replaced=-1;
        int ans=1;

        while(j<nums.size())
        {
            if(nums[j]<nums[j-1])
            {
                if(replaced!=-1)
                {
                    i=max(i,replaced+1);
                }

                replaced=j-1;
            }

            if(replaced>=i)
            {
                bool left = (replaced==i ||
                             nums[replaced-1]<=nums[replaced+1]);

                bool right = (replaced+1==j ||
                              nums[replaced]<=nums[replaced+2]);

                if(!left && !right)
                {
                    i=replaced;
                }
            }

            ans=max(ans,j-i+1);
            j++;
        }

        return ans;
    }
};