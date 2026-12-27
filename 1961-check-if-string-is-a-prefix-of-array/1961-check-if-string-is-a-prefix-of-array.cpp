class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {

          int cind=0;

        
            for(int i=0;i<words.size();i++)
            {
                for(int j=0;j<words[i].length();j++)
                {
                    if(cind<s.length() && s.at(cind)==words[i][j])
                    {
                        cind++;
                        
                    }else{
                        return false;
                    }

                }

                if(cind==s.length())
                {
                    return true;
                }

            }

            return false;

        
    }
};