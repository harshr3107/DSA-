class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        map<int,int> mp1;
        map<int,int> mp2;

        for(auto it: operations)
        {

            int fir = it[0];
            int sec = it[1];

            if(mp2.find(fir)!=mp2.end())
            {
                mp1[mp2[fir]]=sec;
                mp2[sec]=mp2[fir];
            }else{
                mp1[fir]=sec;
                mp2[sec]=fir;
            }


        

        }


        for(int i=0;i<nums.size();i++)
        {
             if(mp1.find(nums[i])!=mp1.end())
             {
                nums[i]=mp1[nums[i]];
             }
        }

        return nums;

        
    }
};