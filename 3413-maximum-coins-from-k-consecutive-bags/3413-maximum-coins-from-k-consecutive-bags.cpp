class Solution {
public:
    long long maximumCoins(vector<vector<int>>& coins, int k) {

        sort(coins.begin(),coins.end());

        vector<long long> interval(coins.size(),0LL);

        for(int i=0;i<coins.size();i++)
        {
            interval[i]=(1ll*coins[i][1]-1ll*coins[i][0]+1ll)*coins[i][2];
        }

         long long low=0LL;

         long long sum=0LL;
         long long ans=0ll;
         long long j=low;
          
          while(low<coins.size())
          {
              long long high = 1LL*coins[low][0]+k-1;
              
              
              
              while(j<coins.size() && high>=coins[j][1])
              {
                  sum+=interval[j];
                  j++;
              }

              long long temp=sum;

              if(j<coins.size() && high>=coins[j][0])
              {
                temp+=(1ll*high-1ll*coins[j][0]+1ll)*coins[j][2];
              }

            

            ans=max(ans,temp);
            if(j>low)
            {
                sum-=interval[low];
            }
            else
            {
                j=low+1;
            }

            low++;
              
         }




         long long high=1ll*coins.size()-1ll;

         j=coins.size()-1;
         sum=0ll;

         while(high>=0)
         {

            long long low = 1LL*coins[high][1]-k+1;

            while(j>=0 && coins[j][0]>=low)
            {
                sum+=interval[j];
                j--;
            }

            long long temp=sum;

            if(j>=0 && coins[j][1]>=low)
            {
                temp+=(1ll*coins[j][1]-low+1ll)*coins[j][2];
            }

            ans=max(ans,temp);

            if(j<high)
            {
                 sum-=interval[high];
            }else{
                 j=high-1;
            }

            high--;

            

         }

         return ans;
        
    }
};