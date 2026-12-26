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

            // Check both replacement possibilities
            if(replaced>=i)
            {
                if(replaced-1>=i &&
                   nums[replaced-1]>nums[replaced+1])
                {
                    if(replaced+2<=j &&
                       nums[replaced]>nums[replaced+2])
                    {
                        i=replaced;
                    }
                }
            }

            ans=max(ans,j-i+1);
            j++;
        }

        return ans;
    }
};