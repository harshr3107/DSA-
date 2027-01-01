class Solution {
public:
    
    //ispossible(piles,h,mid)

    bool ispossible(vector<int>& piles,int h,int mid)
    {
        long long chr=0;
        
        for(int i=0;i<piles.size();i++)
        {
           

            chr+=ceil((double)piles[i]/mid)*1ll;
            
            if(chr>h)
            {
                return false;
            }


        }

        return true;

    }


    int minEatingSpeed(vector<int>& piles, int h) {

        int low = 1;
        int high = *max_element(piles.begin(),piles.end());
        int ans=high;

        while(high>=low)
        {

            int mid = low+(high-low)/2;



            if(ispossible(piles,h,mid))
            {
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }


        }


        return ans;
        
    }
};