class Solution {
public:
    
    void getall(vector<vector<char>>& grid,int i,int j,vector<vector<bool>>& visited)
    {

        visited[i][j]=true;

             if((i+1)<grid.size() && visited[i+1][j]==false && grid[i+1][j]=='1')
            {
                visited[i+1][j]=0;
               getall(grid,i+1,j,visited);
                
            }

            if((i-1)>=0 && visited[i-1][j]==false && grid[i-1][j]=='1')
            {
                visited[i-1][j]=0;
                 getall(grid,i-1,j,visited);
                
            }
            
            if((j+1)<grid[i].size() && visited[i][j+1]==false && grid[i][j+1]=='1')
            {
                visited[i][j+1]=0;
                getall(grid,i,j+1,visited);
               
            }

            if((j-1)>=0 && visited[i][j-1]==false && grid[i][j-1]=='1')
            {
                visited[i][j-1]=0;
                getall(grid,i,j-1,visited);
                
            }

    }



    int numIslands(vector<vector<char>>& grid) {

        vector<vector<bool>> visited(grid.size(),vector<bool>(grid[0].size(),false));
        int ans=0;
        

        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[i].size();j++)
            {

                if(grid[i][j]=='1' && visited[i][j]==false)
                {
                    ans++;
                    getall(grid,i,j,visited);

                }
            }

        }

        return ans;

        
        
    }
};