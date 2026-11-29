class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int csum = 0;
        int minPrefix = 0;
        int maxPrefix = 0;

        for (int num : nums) {
            csum += num;
            minPrefix = min(minPrefix, csum);
            maxPrefix = max(maxPrefix, csum);
        }

        return maxPrefix - minPrefix;
    }
};