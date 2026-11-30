class Cashier {
public:
    int n , discount;
    vector<int> products , prices;
    unordered_map<int,double> mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->products = products;
        this->prices = prices;
        intializemp();
    }
    void intializemp(){
        for(int i=0;i<products.size();i++){
            mp[products[i]] =(double) prices[i];
        }
    }
    int counter = 0;
    
    double getBill(vector<int> product, vector<int> amount) {
        double total = 0.0;
        for(int i=0;i<amount.size();i++){
            double bill = 1LL*amount[i]*(mp[product[i]]);
            total+=bill;
        }
        counter++;
        if(counter%n == 0){
            total = total*((100.0-discount)/100);
        }
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */