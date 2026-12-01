
class compare
{
    public:

    bool operator()(long long& a,long long& b)
    {
        return a>b;
    }

};






class Solution {
public:


    int nthUglyNumber(int n) {
         
         priority_queue<long long,vector<long long>,compare> pq;

         pq.push(1LL);
         pq.push(2LL);
         pq.push(3LL);
         pq.push(5LL);

         unordered_set<long long> st;
         st.insert(1LL);
         st.insert(2LL);
         st.insert(3LL);
         st.insert(5LL);

         long long h=1LL;


         while(h<=n)
         {

            long long a = pq.top();
            pq.pop();

            if(h==n)
            {
                return a;
            }

            if(st.find(a*2)==st.end())
            {
                pq.push(a*2);
                st.insert(a*2);

            }

            if(st.find(a*3)==st.end())
            {
                pq.push(a*3);
                st.insert(a*3);

            }

            if(st.find(a*5)==st.end())
            {
                pq.push(a*5);
                st.insert(a*5);

            }

            h++;




         }


         return 1;


    }
};