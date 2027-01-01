class Solution {
public:

    int getans(vector<int>& prices,int i,int buy,vector<vector<int>>& dp)
    {

        if(i==prices.size())
        {
            return 0;
        }

        if(dp[i][buy]!=-1)
        {
            return dp[i][buy];
        }

        int take=INT_MIN;
        int nottake=INT_MIN;


        if(buy==1)
        {
            take=-prices[i]+getans(prices,i+1,0,dp);
            nottake = getans(prices,i+1,1,dp);

        }else{

            take=prices[i]+getans(prices,i+1,1,dp);
            nottake = getans(prices,i+1,0,dp);
        }

        return dp[i][buy]=max(take,nottake);


    }

    int maxProfit(vector<int>& prices) {
        
        int buy=1;
        int i=0;
        vector<vector<int>> dp(prices.size(),vector<int>(2,-1));
        return getans(prices,i,buy,dp);
        
    }
};