class Solution {
public:
    int longestArithmetic(vector<int>& nums) {

        int ans=3;

        int len=2;

        int n=nums.size();

        for(int i=2;i<nums.size();i++)
        {
            if(nums[i]-nums[i-1]==nums[i-1]-nums[i-2])
            {
                len++;
            }else{
                ans=max(ans,min(len+1,n));
               
                len=2;
            }

        }

        ans=max(ans,min(len+1,n));

        
        for(int i=1;i<nums.size()-1;i++)
        {
            int gap = nums[i+1]-nums[i-1];

            if((gap&1)==1)
            {
                continue;
            }

            int d= gap/2;

            if(nums[i-1]+d==nums[i])
            {
                
                continue;
            }


            int left=1;

            for(int j=i-1;j>=1;j--)
            {
                    if(nums[j]-nums[j-1]==d)
                    {
                        left++;
                    }else{
                        break;
                    }
            }


            int right=1;

            for(int j=i+1;j<nums.size()-1;j++)
            {
                if(nums[j+1]-nums[j]==d)
                {
                    right++;
                }else{
                    break;
                }
            }

            ans=max(ans,min(n,right+left+1));


        }

        return ans;
        
    }
};