class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        long long sum = accumulate(nums.begin(),nums.end(),0LL);

        int low=0;
        int high=nums.size();
        long long sum2=0;
        int ans=INT_MAX;
        int ind=0;

        while(low<high)
        {
            sum2+=nums[low];
            sum-=nums[low];

            int rem = nums.size()-low-1;

            int a = sum2/(low+1);
            int b = rem==0 ? 0 : sum/rem;

            int h = abs(a-b);

            if(ans>h)
            {
                ans=h;
                ind=low;
            }

            low++;
        }

        return ind;
    }
};