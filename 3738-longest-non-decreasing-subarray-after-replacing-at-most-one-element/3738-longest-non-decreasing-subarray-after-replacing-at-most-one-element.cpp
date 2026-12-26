class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int i = 0;
        int j = 1;
        int replaced = -1;
        int ans = 1;

        while(j < nums.size())
        {
            if(nums[j] < nums[j-1])
            {
                if(replaced == -1)
                {
                    replaced = j;
                }
                else
                {
                    // Two decreasing pairs may share an element
                    if(replaced == j-1)
                    {
                        i = j-1;
                    }
                    else
                    {
                        i = replaced;
                    }

                    replaced = j;
                }
            }

            if(replaced != -1 && replaced > i)
            {
                if(replaced-2 >= i && nums[replaced-2] > nums[replaced])
                {
                    if(replaced+1 <= j && nums[replaced-1] > nums[replaced+1])
                    {
                        i = replaced-1;
                    }
                }
            }

            ans = max(ans, j-i+1);
            j++;
        }

        return ans;
    }
};