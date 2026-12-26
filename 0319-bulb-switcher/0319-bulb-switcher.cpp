class Solution {
public:
    int bulbSwitch(int n) {

        /*unordered_map<int,int> mp;

        for(long long i=0;i<n;i++)
        {
            for(long long j=i;j<n;j+=(i+1))
            {
                mp[j]++;
            }

        }


        int ans=0;


        for(auto it: mp)
        {
            if((it.second&1)==1)
            {
                ans++;
            }
        } 

        return ans;*/

        return floor(sqrt(n));
    }
};