class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {

         vector<int> v;
        if(nums.size()==0)
        {
            v.push_back(-1);
            v.push_back(-1);
            return v;
        }

        int low=0;
        int high=nums.size()-1;
        int ans=-1;

        while(high>=low)
        {
            int mid = low+(high-low)/2;

            if(nums[mid]==target)
            {
                ans=mid;
                high=mid-1;
            }else if(nums[mid]>target){
                high=mid-1;
            }else{
                low=mid+1;
            }


        }

        cout<<"lowest index where a target is present is "<<ans<<endl;

        v.push_back(ans);

        low=0;
        high=nums.size()-1;
        ans=-1;

        while(high>=low)
        {
            int mid = low+(high-low)/2;

            if(nums[mid]==target)
            {
                ans=mid;
                low=mid+1;
            }else if(nums[mid]>target){
                high=mid-1;
            }else{
                low=mid+1;
            }


        }

       
        v.push_back(ans);
        return v;


        
    }
};