class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {

        vector<int> freq(items.size()+1,0);
        int cheapestprice = INT_MAX;

        int n = items.size();

        for(int i=0;i<items.size();i++)
        {
            int f = items[i][0];
            int p = items[i][1];

            freq[f]++;

            cheapestprice=min(cheapestprice,p);
        }


        //now find frequency of factors

        vector<int> factorsum(n+1,0);

        for(int i=1;i<=n;i++)
        {
            for(int f=i;f<=n;f+=i)
            {
                    factorsum[i]+=freq[f];
            }

        }


        vector<pair<int,int>> vp;

        for(int i=0;i<items.size();i++)
        {
            int f = items[i][0];
            int p = items[i][1];

            int tfactors = factorsum[f]-1;

            if(tfactors>0 && p<2*cheapestprice)
            {
                vp.push_back(make_pair(p,tfactors));
            }

        }


        sort(vp.begin(),vp.end());

        int ans=0;

        for(int i=0;i<vp.size();i++)
        {
            int tprod = min(vp[i].second,budget/vp[i].first);
            budget-=tprod*vp[i].first;
            ans+=2*tprod;

        }

        ans+=budget/cheapestprice;

        return ans;
        
    }
};