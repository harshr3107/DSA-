
class compare
{
    public:

    bool operator()(pair<int,int>& a,pair<int,int>& b)
    {
        return a.first<b.first;
    }

};




class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {

        priority_queue<pair<int,int>,vector<pair<int,int>>,compare> pq;

        for(int i=0;i<nums.size() && i<k;i++)
        {
            pq.push(make_pair(nums[i],i));
        }

        vector<int> ans;
        ans.push_back(pq.top().first);

        int cleft=0;

        for(int i=k;i<nums.size();i++)
        {
            cleft++;
            pq.push(make_pair(nums[i],i));

            while(pq.top().second<cleft)
            {
                pq.pop();
            }

            ans.push_back(pq.top().first);


        }

        return ans;
        
    }
};