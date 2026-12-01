class Solution {
public:
    int countPrimes(int n) {

        if(n<=1)
        {
            return 0;
        }

        vector<int> prime(n+1,0);

        

        
        
       int ans=0;

        for(int i=2;i<n;i++)
        {
            if(prime[i]==0)
            {
                ans++;
                int h=1;
                while((i*h)<n)
                {
                    prime[i*h]=1;
                    h++;
                }
            }

        }


        return ans;

        
        
    }
};