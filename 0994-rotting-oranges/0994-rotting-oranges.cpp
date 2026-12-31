class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        vector<vector<int>> visited(grid.size(),vector<int>(grid[0].size(),-1));

        queue<pair<pair<int,int>,int>> q;

        int ans=0;

        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[i].size();j++)
            {
                if(grid[i][j]==2)
                {
                   q.push(make_pair(make_pair(i,j),0));
                   visited[i][j]=0;  
                }
            }

        }

        while(!q.empty())
        {
            auto it = q.front();
            q.pop();
            int i = it.first.first;
            int j = it.first.second;

            int time = it.second;
            ans=max(ans,time);


            if((i+1)<grid.size() && visited[i+1][j]==-1 && grid[i+1][j]==1)
            {
                visited[i+1][j]=0;
                q.push(make_pair(make_pair(i+1,j),time+1));
            }

            if((i-1)>=0 && visited[i-1][j]==-1 && grid[i-1][j]==1)
            {
                visited[i-1][j]=0;
                q.push(make_pair(make_pair(i-1,j),time+1));
            }
            
            if((j+1)<grid[i].size() && visited[i][j+1]==-1 && grid[i][j+1]==1)
            {
                visited[i][j+1]=0;
                q.push(make_pair(make_pair(i,j+1),time+1));
            }

            if((j-1)>=0 && visited[i][j-1]==-1 && grid[i][j-1]==1)
            {
                visited[i][j-1]=0;
                q.push(make_pair(make_pair(i,j-1),time+1));
            }

      }

      //now u traverse the entire to check if any of orange is missing

      for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[i].size();j++)
            {
                if(grid[i][j]==1 && visited[i][j]==-1)
                {
                   return -1;
                }
            }

        }

        return ans;

      
        
    }
};