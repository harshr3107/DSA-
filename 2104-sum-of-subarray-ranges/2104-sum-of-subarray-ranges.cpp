class Solution {
public:
     
     void getnextgreater(vector<int>& nums,vector<int>& nextgreater)
     {
        stack<int> st;
        int i=nums.size()-1;
        st.push(-1);

        while(i>=0)
        {
            while(st.top()!=-1 && nums[i]>nums[st.top()])
            {
                st.pop();
            }

            nextgreater[i]=st.top();
            st.push(i);
            i--;

        }

     }


     void getpreviousgreater(vector<int>& nums,vector<int>& prevgreater)
     {
        stack<int> st;
        int i=0;
        st.push(-1);

        while(i<nums.size())
        {
            while(st.top()!=-1 && nums[i]>=nums[st.top()])
            {
                st.pop();
            }

            prevgreater[i]=st.top();
            st.push(i);
            i++;

        }

     }


     void getnextsmaller(vector<int>& nums,vector<int>& nextsmaller)
     {
        stack<int> st;
        int i=nums.size()-1;
        st.push(-1);

        while(i>=0)
        {
            while(st.top()!=-1 && nums[i]<nums[st.top()])
            {
                st.pop();
            }

            nextsmaller[i]=st.top();
            st.push(i);

            i--;

        }

     }

      void getprevioussmaller(vector<int>& nums,vector<int>& prevsmaller)
     {
        stack<int> st;
        int i=0;
        st.push(-1);

        while(i<nums.size())
        {
            while(st.top()!=-1 && nums[i]<=nums[st.top()])
            {
                st.pop();
            }

            prevsmaller[i]=st.top();
            st.push(i);

            i++;

        }

     }



     

    long long subArrayRanges(vector<int>& nums) {

        vector<int> nextgreater(nums.size(),-1);
        vector<int> prevgreater(nums.size(),-1);
        vector<int> nextsmaller(nums.size(),-1);
        vector<int> prevsmaller(nums.size(),-1);

        getnextgreater(nums,nextgreater);
        getpreviousgreater(nums,prevgreater);
        getnextsmaller(nums,nextsmaller);
        getprevioussmaller(nums,prevsmaller);

        int n=nums.size();

        long long sum1=0;
        long long sum2=0;

        for(int i=0;i<nums.size();i++)
        {
            int left1 = i-prevsmaller[i];
            int right1= nextsmaller[i]==-1?n-i:nextsmaller[i]-i;

            int left2 = i-prevgreater[i];
            int right2 = nextgreater[i]==-1?n-i:nextgreater[i]-i;

            long long l1 = 1LL*left1*right1*nums[i];
            long long l2 = 1LL*left2*right2*nums[i];

            sum1+=l1;
            sum2+=l2;

        }

        return abs(sum1-sum2);

    }
};