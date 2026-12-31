class Solution {
public:

    int getallpossible(vector<vector<int>>& adjlist,
                       vector<int>& indegree,
                       vector<bool>& visited,
                       int pos, vector<int>& score,
                       int mask, vector<int>& dp)
    {
        int ans=0;

        if(dp[mask]!=-1)
        {
            return dp[mask];
        }

        for(int i=0;i<indegree.size();i++)
        {
            if(indegree[i]==0 && visited[i]==false)
            {
                visited[i]=true;

                for(auto it: adjlist[i])
                {
                    indegree[it]--;
                }

                int newmask = mask | (1 << i);

                ans=max(ans,pos*score[i]+getallpossible(
                    adjlist,indegree,visited,pos+1,score,newmask,dp));

                // Restore indegree
                for(auto it: adjlist[i])
                {
                    indegree[it]++;
                }

                visited[i]=false;
            }
        }

        return dp[mask]=ans;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        vector<vector<int>> adjlist(n);
        vector<int> indegree(n,0);

        for(int i=0;i<edges.size();i++)
        {
            int u = edges[i][0];
            int v = edges[i][1];

            adjlist[u].push_back(v);
            indegree[v]++;
        }

        vector<bool> visited(n,false);
        int pos=1;

        int mask=0;
        vector<int> dp(1 << n,-1);

        return getallpossible(adjlist,indegree,visited,pos,score,mask,dp);
    }
};