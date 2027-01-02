class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {

        int size = nums.size();

        bool calc=true;
        int ans=INT_MAX;

        vector<int> v(2,0);

        priority_queue<pair<int,pair<int,int>>,
                       vector<pair<int,pair<int,int>>>,
                       greater<pair<int,pair<int,int>>>> pq;

        int maxi=INT_MIN;

        for(int i=0;i<size;i++)
        {
            pq.push({nums[i][0],{i,0}});
            maxi=max(maxi,nums[i][0]);
        }

        while(calc)
        {
            int mini=pq.top().first;
            int minindex=pq.top().second.first;
            int index=pq.top().second.second;

            pq.pop();

            if(ans>(maxi-mini))
            {
                ans=maxi-mini;
                v[0]=mini;
                v[1]=maxi;
            }

            if(nums[minindex].size()<=index+1)
            {
                calc=false;
                break;
            }

            index++;

            int newelement=nums[minindex][index];

            pq.push({newelement,{minindex,index}});

            maxi=max(maxi,newelement);
        }

        return v;
    }
};