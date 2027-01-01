class Solution {
public:
    int trap(vector<int>& height) {


        vector<int> suffixmax(height.size(),-1);
        vector<int> prefixmax(height.size(),-1);

        int max1 = -1;
        int max2 = -1;

        for(int i=0;i<height.size();i++)
        {
            max1=max(max1,height[i]);
            max2 = max(max2,height[height.size()-i-1]);

            prefixmax[i]=max1;
            suffixmax[height.size()-i-1]=max2;
            

        }

        int ans=0;


        for(int i=0;i<height.size();i++)
        {
            ans+=min(suffixmax[i],prefixmax[i])-height[i];

        }

        return ans;
        
    }
};