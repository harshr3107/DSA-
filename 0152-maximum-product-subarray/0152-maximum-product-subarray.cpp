class Solution {
public:
    int maxProduct(vector<int>& nums) {

        //kadane would not work here ..as it is useful for maximum sum of subaaray

        vector<int> prefix(nums.size()+1,INT_MIN);
        vector<int> suffix(nums.size()+1,INT_MIN);

        int pval=1;
        int sval=1;

        for(int i=0;i<nums.size();i++)
        {

            pval=pval*nums[i];
            sval=sval*nums[nums.size()-i-1];

            prefix[i+1]=pval;
            suffix[i]=sval;

            if(pval==0)
            {
                pval=1;
            }

            if(sval==0)
            {
                sval=1;
            }



        }

        int ans=INT_MIN;


        for(int i=0;i<=nums.size();i++)
        {
            ans=max(ans,max(prefix[i],suffix[i]));
        }

        return ans;
        
    }
};