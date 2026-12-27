class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int i=0;
        int j=0;
        int clen=0;
        int prevlen=0;
        int ans=0;

        int n = nums.size();


        while(i<nums.size())
        {
            j=i;

            while((j+1)<n && nums[j]<=nums[j+1])
            {
                j++;
            }

            clen=j-i+1;
            ans=max(ans,min(n,clen+1));

            bool left = ((i-2>=0) && (nums[i-2]<=nums[i]));
            bool right = ((i-1)>=0 && (i+1)<n && nums[i-1]<=nums[i+1]);

            if(left || right)
            {
                ans=max(ans,clen+prevlen);
            }

            prevlen=clen;
            i=j+1;



        }

        return ans;
        
    }
};