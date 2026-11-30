class Cashier {
public:

    vector<int> product;
    map<int,int> costing;
    vector<int> price;
    int customer;
    int x;
    int sale; 


    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {

        
        sale=discount;
        x=n;
        price=prices;
        product=products;
        customer=0;

        for(int i=0;i<products.size();i++)
        {
            costing[products[i]]=prices[i];
        }

        
    }
    
    double getBill(vector<int> product, vector<int> amount) {

        customer++;

         double bill=0;

         for(int i=0;i<product.size();i++)
         {
            double cost = double(costing[product[i]]);
            double quantity = double(amount[i]);

            bill = bill+(cost*quantity);

         }

         //cout<<"i am here for customer "<<customer<<" bill is "<<bill<<endl;

        double multiple = double(100-sale)/double(100);
       // cout<<"value of multiple is "<<multiple<<endl;

        if((customer%x)==0)
        {
                bill*=multiple;
        }

        return bill;
        
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */