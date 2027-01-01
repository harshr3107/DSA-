
class compare
{
    public:
    bool operator()(pair<char,int>& a,pair<char,int>& b)
    {
        return a.second<b.second;
    }

};





class Solution {
public:
    

    

    string reorganizeString(string s) {

        unordered_map<char,int> mp;

        for(auto it: s)
        {
            mp[it]++;
        }


        priority_queue<pair<char,int>,vector<pair<char,int>>,compare> pq;

        for(auto it: mp)
        {
            pq.push(make_pair(it.first,it.second));
        }

        string ans="";

        pair<char,int> temp = make_pair('a',-1);


        while(!pq.empty())
        {
            //cout<<"current value of ans is "<<ans<<endl;
            auto it = pq.top();
            pq.pop();
            ans+=it.first;


            char x = it.first;
            int freq = it.second-1;

            if(temp.second!=-1)
            {
                pq.push(temp);
                temp =make_pair('a',-1);
            }

            if(freq!=0)
            {
                temp = make_pair(x,freq);
            }

        }

        return ans.length()==s.length()?ans:"";
        
    }
};