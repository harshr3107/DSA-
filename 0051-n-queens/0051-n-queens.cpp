class Solution {
public:


     bool issafe(vector<string>& board,int r,int c,int n)
     {

        //check in current col

        int tempc=0;

        while(tempc!=c)
        {
            if(board[r][tempc]=='Q')
            {
                return false;
            }
            tempc++;

        }

        int tempr=0;

        while(tempr!=r)
        {
            if(board[tempr][c]=='Q')
            {
                return false;
            }
            tempr++;
        }

        tempc=c;
        tempr=r;


        while(tempc>=0 && tempr>=0)
        {
            if(board[tempr][tempc]=='Q')
            {
                return false;
            }

            tempr--;
            tempc--;
        }


        tempc=c;
        tempr=r;


        while(tempc<n && tempr>=0)
        {
            if(board[tempr][tempc]=='Q')
            {
                return false;
            }

            tempr--;
            tempc++;
        }

        return true;



     }
    

    // getallpossible(ans,r,n);

    void getallpossible(vector<string>& board,int r,int n,vector<vector<string>>& ans)
    {
        if(r==n)
        {
            ans.push_back(board);
            return;
        }

        for(int c=0;c<n;c++)
        {
            if(issafe(board,r,c,n))
            {
                board[r][c]='Q';
                getallpossible(board,r+1,n,ans);
                board[r][c]='.';

            }

        }

    }

    vector<vector<string>> solveNQueens(int n) {

        vector<string> board;
        vector<vector<string>> ans;



        string s="";

        for(int i=0;i<n;i++)
        {
            s.push_back('.');
        }

        for(int i=0;i<n;i++)
        {
            string temp=s;
            board.push_back(temp);
        }

        int r=0;
        getallpossible(board,r,n,ans);

        return ans;
        
    }
};