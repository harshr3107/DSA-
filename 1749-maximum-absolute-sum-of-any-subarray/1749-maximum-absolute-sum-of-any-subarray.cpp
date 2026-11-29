class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int csum = 0;
        int minsum = 0;
        int ans = 0;

        for (int i = 0; i < nums.size(); i++) {
            csum = max(nums[i], csum + nums[i]);
            minsum = min(nums[i], minsum + nums[i]);

            ans = max(ans, max(csum, -minsum));
        }

        return ans;
    }
};