class Solution {
public:
    long long minCost(vector<int>& nums) {

        vector<int> nextelement(nums.size(),0);
        vector<int> prevelement(nums.size(),-1);

        int i=0;
        int j=0;

        while(i<nums.size())
        {
            j=i+1;

            while(j<nums.size() && nums[j]==nums[i])
            {
                j++;
            }

            nextelement[i]=j;

            if(j<nums.size())
            {
                prevelement[j]=i;
            }

            i=j;
        }

        int low=0;

        long long sum=0LL;
        long long ans=LLONG_MAX;
        long long n=nums.size();

        while(low<n)
        {
            int nextelem=nextelement[low]-1;
            int prevelem=prevelement[low];

            if(nextelem==n-1 && prevelem==-1)
            {
                return 0LL;
            }

            // Skip invalid boundary singleton blocks
            if((low==0 && nextelem==0) || low==n-1)
            {
                low=nextelement[low];
                continue;
            }

            if(prevelem==-1)
            {
                sum=(n-nextelem-1LL)*nums[low];
            }
            else if(nextelem==n-1)
            {
                sum=1LL*low*nums[low];
            }
            else
            {
                sum=1LL*low*nums[low]
                    +(n-nextelem-1LL)*nums[low];
            }

            ans=min(ans,sum);

            low=nextelement[low];
        }

        return ans;
    }
};