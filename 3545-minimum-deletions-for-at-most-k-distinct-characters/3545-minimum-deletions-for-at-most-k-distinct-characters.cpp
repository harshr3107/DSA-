
class compare
{
    public:
    bool operator()(pair<char,int>& a,pair<char,int>& b)
    {
        return a.second>b.second;
    }

};




class Solution {
public:
   

    

    int minDeletion(string s, int k) {

        priority_queue<pair<char,int>,vector<pair<char,int>>,compare> pq; 

        map<char,int> mp;

        for(int i=0;i<s.length();i++)
        {
            mp[s.at(i)]++;
        }

        for(auto it: mp)
        {
            pq.push(make_pair(it.first,it.second));
        }

        int ans=0;

        while(pq.size()>k)
        {
            ans+=pq.top().second;
            pq.pop();

        }

        return ans;
        
    }
};