
class compare
{
    public:

    bool operator()(pair<int,int>& a,pair<int,int>& b)
    {
        if(a.first==b.first)
        {
            return a.second<b.second;

        }

        return a.first>b.first;
    }

};






class Solution {
public:
    int minTaps(int n, vector<int>& ranges) {


        priority_queue<pair<int,int>,vector<pair<int,int>>,compare> pq;

        vector<int> jump(ranges.size(),0);
        
        for(int i=0;i<ranges.size();i++)
        {
            int start = max(0,i-ranges[i]);
            int end = min(n,ranges[i]+i);

            jump[start]=max(jump[start],end);
        }


        int currentend=0;
        int ans=0;
        int cmaxi=0;

        for(int i=0;i<jump.size()-1;i++)
        {
            cmaxi=max(cmaxi,jump[i]);

            if(currentend==i)
            {
                ans++;
               currentend=cmaxi;
            }

        }

       return currentend==n?ans:-1;



        
    }
};