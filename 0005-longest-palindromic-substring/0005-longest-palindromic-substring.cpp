class Solution {
public:

    
    void checkpalin(string& s,int left,int right,int& start,int& maxlen)
    {
        

        while(left>=0 && right<s.length() && s.at(left)==s.at(right))
        {
                int clen = right-left+1;

                if(clen>maxlen)
                {
                    start=left;
                    maxlen=clen;

                }

                left--;
                right++;
        }

    }

   

    string longestPalindrome(string s) {

        if(s.length()<=1)
        {
            return s;
        }

        int start=0;
        int maxlen=1;

        for(int i=0;i<s.length();i++)
        {
            checkpalin(s,i,i,start,maxlen);
            checkpalin(s,i,i+1,start,maxlen);

        }

        return s.substr(start,maxlen);


        
    }
};