class Solution {
public:
    

    void getallpossible(string& digits,int i,unordered_map<char,string>& mp,string& cstr,vector<string>& ans)
    {

        if(i==digits.length())
        {
            ans.push_back(cstr);
            return;
        }

        string s = mp[digits[i]];

        for(auto it: s)
        {
            cstr.push_back(it);
            getallpossible(digits,i+1,mp,cstr,ans);
            cstr.pop_back();
        }

    }


    vector<string> letterCombinations(string digits) {

        unordered_map<char,string> mp;
        mp['2']="abc";
        mp['3']="def";
        mp['4']="ghi";
        mp['5']="jkl";
        mp['6']="mno";
        mp['7']="pqrs";
        mp['8']="tuv";
        mp['9']="wxyz";
        vector<string> ans;
        string cstr="";
        getallpossible(digits,0,mp,cstr,ans);

        return ans;
    }
};