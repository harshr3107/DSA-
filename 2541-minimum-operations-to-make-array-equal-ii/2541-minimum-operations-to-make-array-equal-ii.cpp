class Solution {
public:
    long long minOperations(vector<int>& nums1, vector<int>& nums2, int k) {


        if(k==0)
        {
            return nums1==nums2?0:-1;

        }

        long long surplus=0LL;
        long long deficit=0LL;

        for(int i=0;i<nums1.size();i++)
        {
            int diff = nums1[i]-nums2[i];

            if((diff%k)!=0)
            {
                return -1;
            }

            if(diff>0)
            {
                surplus+=(diff/k);

            }else{
                deficit+=(-diff/k);
            }



        }

        return surplus==deficit?surplus:-1;
        
    }
};