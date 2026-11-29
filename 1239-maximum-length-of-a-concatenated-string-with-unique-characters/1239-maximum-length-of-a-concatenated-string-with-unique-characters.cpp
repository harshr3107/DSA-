class Solution {
public:
    
   int getstate(string& s)
   {

       int state=0;
       int i=0;

       while(i<s.length())
       {
          int alphabet = s.at(i)-'a';

          if((state&(1<<alphabet))!=0)
          {
            return -1;
          }

          state = (state|(1<<alphabet));
          i++;
           
       }

       return state;

   }

   //getmax(arr,i,state,cstate);

   int getmax(vector<string>& arr,int i,vector<int>& state,int cstate)
   {
        if(i==arr.size())
        {
            return 0;
        }

        int take = 0;
        int nottake=0;

        if(state[i]!=-1 && (cstate&state[i])==0)
        {
            take=arr[i].length()+getmax(arr,i+1,state,(cstate|state[i]));
        }

        nottake = getmax(arr,i+1,state,cstate);

        return max(take,nottake);

   }



    int maxLength(vector<string>& arr) {

         vector<int> state(arr.size(),0);

         for(int i=0;i<arr.size();i++)
         {
            state[i]=getstate(arr[i]);
         }

         

         int cstate=0;
         int i=0;

        return  getmax(arr,i,state,cstate);
        
    }
};