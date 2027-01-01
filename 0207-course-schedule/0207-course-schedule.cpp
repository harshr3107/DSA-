class Solution {
public:
    
    //checkcycle(adjlist,i,visited)


    bool checkcycle(vector<vector<int>>& adjlist,int i,vector<bool>& visited,vector<bool>& pathvisited)
    {
        
        visited[i]=true;
        pathvisited[i]=true;

        for(auto it: adjlist[i])
        {

            if(visited[it]==true)
            {
                if(pathvisited[it]==true)
                {
                    return false;
                }

            }else{

                if(checkcycle(adjlist,it,visited,pathvisited)==false)
                {
                    return false;
                }

            }


        }

        pathvisited[i]=false;

        return true;

    }



    bool canFinish(int n, vector<vector<int>>& edges) {

        vector<vector<int>> adjlist(n);

        for(int i=0;i<edges.size();i++)
        {
            int u = edges[i][0];
            int v = edges[i][1];

            adjlist[v].push_back(u);
        }


        vector<bool> visited(n+1,false);
        vector<bool> pathvisited(n+1,false);

        for(int i=0;i<n;i++)
        {
            if(visited[i]==false)
            {
                if(checkcycle(adjlist,i,visited,pathvisited)==false)
                {
                    return false;
                }

            }

        }



        return true;
        
    }
};