class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        vector<pair<int,int>> v;

        for(int i=0;i<nums.size();i++)
        {
            v.push_back(make_pair(nums[i],i));
        }


        sort(v.begin(),v.end());


       int low=0;
       int high = v.size()-1;
       vector<int> ans;


       while(high>=low)
       {

          int sum = v[low].first+v[high].first;

          if(sum==target)
          {
            ans.push_back(v[low].second);
            ans.push_back(v[high].second);
            break;

          }else if(sum>target)
          {
            high--;
          }else{
            low++;
          }


       }

       return ans;
        
    }
};