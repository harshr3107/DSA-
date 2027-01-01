class Solution {
public:
    

    void nextPermutation(vector<int>& nums) {


           int i=nums.size()-1;

           int maxi=INT_MIN;

           int k=0;



           while(i>=0)
           {

              if(nums[i]<maxi)
              {
                k=1;
                 break;
              }else{
                maxi=max(maxi,nums[i]);
              }

              i--;
              

           }

          // cout<<"value of i is "<<i<<endl;


           if(k==1)
           { 

                sort(nums.begin()+i+1,nums.end());

                //display(nums);

                int j=i+1;
                for(j=i+1;j<nums.size();j++)
                {
                    if(nums[j]>nums[i])
                    {
                        break;
                    }

                }

                swap(nums[i],nums[j]);

                sort(nums.begin()+i+1,nums.end());


           }else{
            sort(nums.begin(),nums.end());
           }


          

        
    }
};