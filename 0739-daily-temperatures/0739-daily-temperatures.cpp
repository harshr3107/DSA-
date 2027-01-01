class Solution {
public:
     

     void getnextgreater(vector<int>& nums,vector<int>& nextgreater)
     {
         stack<int> st;
         st.push(-1);

         int i=nums.size()-1;


         while(i>=0)
         {
            while(st.top()!=-1 && nums[st.top()]<=nums[i])
            {
                st.pop();
            } 

            nextgreater[i]=st.top();
            st.push(i);
            i--;


         }

     }


    vector<int> dailyTemperatures(vector<int>& nums) {

        vector<int> nextgreater(nums.size(),0);
        getnextgreater(nums,nextgreater);

        vector<int> ans(nums.size(),0);

        for(int i=0;i<nums.size();i++)
        {
            if(nextgreater[i]==-1)
            {
                continue;
            }

            ans[i]=nextgreater[i]-i;
        }

        return ans;
        
    }
};