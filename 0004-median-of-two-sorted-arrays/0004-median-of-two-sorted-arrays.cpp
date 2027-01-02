class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {


        if(nums1.size()>nums2.size())
        {
            return findMedianSortedArrays(nums2,nums1);
        }

        int size1 = nums1.size();
        int size2 = nums2.size();

        int n = (size1+size2+1)/2;

        int low = 0; 
        int high = size1;


        while(high>=low)
        {
            int mid = low+(high-low)/2;

            int l1 = INT_MIN;
            int r1 = INT_MAX;
            int l2 = INT_MIN;
            int r2 = INT_MAX;

            if(mid>0)
            {
                l1=nums1[mid-1];
            }

            if(mid<size1)
            {
                r1=nums1[mid];
            }

            int h = n-mid;

            if(h>0)
            {
                l2=nums2[h-1];
            }

            if(h<size2)
            {
                r2=nums2[h];
            }


            if(l1<=r2 && l2<=r1)
            {

                if(((size1+size2)%2)==0)
                {
                    return static_cast<double>(max(l1,l2)+min(r1,r2))/2.0;
                }

                return static_cast<double>(max(l1,l2));

            }

            if(l1>r2)
            {
                high=mid-1;
            }else{
                low=mid+1;
            }

        }

        return 0.0;


        
    }
};