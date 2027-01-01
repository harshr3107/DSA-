class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int i=0;
        int j=0;

        map<int,int> mp;

        int ans=0;

        while(j<s.length())
        {

            if(mp.find(s.at(j))!=mp.end())
            {
                i=max(i,mp[s.at(j)]+1);
               
            }

            //cout<<"the value of i and j is "<<i<<" "<<j<<endl;
            mp[s.at(j)]=j;

            ans=max(ans,j-i+1);

            j++;


        }

        return ans;


        
    }
};