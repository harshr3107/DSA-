class Solution {
public:
    
    int getallpossible(int i,int n,vector<bool>& visited)
    {
        if(i==n+1)
        {
            return 1;
        }

        int ans=0;

        for(int j=1;j<=n;j++)
        {
            if(visited[j]==false && ((j%i)==0 || (i%j)==0))
            {
                visited[j]=true;
                ans+=getallpossible(i+1,n,visited);
                visited[j]=false;
            }

        }

        return ans;

    }
   

    int countArrangement(int n) {

        vector<bool> visited(n+1,false);
        return getallpossible(1,n,visited);


        
    }
};