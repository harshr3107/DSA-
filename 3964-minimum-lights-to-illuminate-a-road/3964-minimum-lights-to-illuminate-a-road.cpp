class Solution {
public:
    int minLights(vector<int>& lights) {

        //i am thinking of greedy approch here

        //i would mark down all the already eliminated positions first then would iterate over the array to get minimum number of bulbs

        int n = lights.size();
        vector<int> temp(n,0);

        for(int i=0;i<lights.size();i++)
        {
            if(lights[i]==0)
            {
                continue;
            }

            int low = max(0,i-lights[i]);
            int high = min(n-1,i+lights[i]);

            temp[low]++;
            if((high+1)<n)
            {
              temp[high+1]--;
            }
        }

        for(int i=1;i<n;i++)
        {
            temp[i]+=temp[i-1];
        }



        //now we need minimum such that lights are eliminated

        int i=0;
        int ans=0;

        while(i<temp.size())
        {
            if(temp[i]==0)
            {
                ans++;

                if((i+1)<temp.size() && temp[i+1]==0)
                {   
                    i=i+3;
                    continue;
                }else{
                    i+=2;
                    continue;
                }

            }

            i++;



        }


        return ans;
        
    }
};