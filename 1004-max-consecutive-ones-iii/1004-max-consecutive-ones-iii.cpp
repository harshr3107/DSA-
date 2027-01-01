class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

        int i=0;
        int j=0;

        int ans=0;
        int a=0;


        while(j<nums.size())
        {
            if(nums[j]==0)
            {
                a++;
                while(a>k)
                {
                    
                    if(nums[i]==0)
                    {
                      a--;
                    }
                    i++;
                }
            }

            ans=max(ans,j-i+1);
            j++;

        }

        return ans;

        
    }
};