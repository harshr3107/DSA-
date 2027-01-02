class Solution {
public:
    int singleNumber(vector<int>& nums) {

        set<long long> s;

        for(auto it: nums)
        {
            s.insert(it);
        }

        long long ans=0;

        for(auto it: s)
        {
            ans=ans+it*3;
        }


        long long tsum = accumulate(nums.begin(),nums.end(),0LL);

        return (ans-tsum)/2;

        
    }
};