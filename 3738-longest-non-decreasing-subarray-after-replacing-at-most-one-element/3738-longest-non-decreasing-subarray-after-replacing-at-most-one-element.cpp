class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int i=0;
        int j =0;
        int clen=0;
        int prevlen=0;
        int ans=0;
        int n = nums.size();

        while(i<n)
        {
            j=i;

            while((j+1)<n && nums[j]<=nums[j+1])
            {
                j++;
            }

            clen = j-i+1;

            ans=max(ans,min(clen+1,n));

            if((i-2)>=0)
            {
            bool chengeprev = nums[i-2]<=nums[i];
            bool changecurr = ((i+1<n) && (nums[i-1]<=nums[i+1])); 

                if(chengeprev || changecurr)
                {
                    ans=max(ans,prevlen+clen);
                }
            }

            prevlen=clen;
            i=j+1;



        }

        return ans;
        
    }
};