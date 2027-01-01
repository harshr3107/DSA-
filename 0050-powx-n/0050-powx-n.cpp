class Solution {
public:

   double getans(long double x,long long n)
   {
         if(n==0)
         {
            return (double)1;
         }

         if(n<0)
         {
            return getans(1.0/x,-n);
         }

         if((n&1)==1)
         {
            return x*getans(x*x,n/2);
         }

         return getans(x*x,n/2);

   }


    double myPow(double x, int n) {

        return getans(x,1LL*n);


        
    }
};